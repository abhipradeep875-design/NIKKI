                "generationConfig": {"temperature": 0},
            },
            timeout=45,
        )
        if not response.ok:
            app.logger.warning("Gemini provider returned HTTP %s", response.status_code)
            status_code = response.status_code if response.status_code in (400, 401, 403, 429) else 502
            return jsonify(error=f"Answer translation failed (provider HTTP {response.status_code})."), status_code
        translated = extract_translation(response.json())
        return jsonify(translatedText=translated, provider=GEMINI_MODEL)
    except requests.RequestException:
        app.logger.exception("Gemini connection failed")
        return jsonify(error="Could not connect to Gemini. Check the API key and server network access."), 502
    except (ValueError, json.JSONDecodeError):
        return jsonify(error="Gemini returned an invalid or empty translation response."), 502


@app.post("/api/sessions")
def create_session():
    data = request.get_json(silent=True) or {}
    candidate_name = str(data.get("candidate_name", ""))[:200]
    role = str(data.get("role", ""))[:200]
    db = get_db()
    cursor = db.execute(
        "INSERT INTO interview_sessions(candidate_name, role) VALUES (?, ?)",
        (candidate_name, role),
    )
    db.commit()
    return jsonify(id=cursor.lastrowid, candidate_name=candidate_name, role=role), 201


@app.get("/api/sessions")
def list_sessions():
    rows = get_db().execute(
        "SELECT id, candidate_name, role, created_at FROM interview_sessions ORDER BY id DESC LIMIT 100"
    ).fetchall()
    return jsonify(sessions=[dict(row) for row in rows])


@app.post("/api/answers")
def save_answer():
    data = request.get_json(silent=True) or {}
    answer = data.get("answer")
    if not isinstance(answer, str) or not answer.strip():
        return jsonify(error="answer is required."), 400

    session_id = data.get("session_id")
    question = str(data.get("question", ""))[:4000]
    translated_answer = data.get("translated_answer")
    if translated_answer is not None and not isinstance(translated_answer, str):
        return jsonify(error="translated_answer must be a string."), 400

    try:
        cursor = get_db().execute(
            """INSERT INTO interview_answers
               (session_id, question, answer, translated_answer)
               VALUES (?, ?, ?, ?)""",
            (
                session_id,
                question,
                answer[:20000],
                translated_answer[:20000] if translated_answer else None,
            ),
        )
        get_db().commit()
    except sqlite3.IntegrityError:
        return jsonify(error="session_id must refer to an existing interview session or be null."), 400
    return jsonify(id=cursor.lastrowid, saved=True), 201


@app.get("/api/sessions/<int:session_id>/answers")
def list_answers(session_id):
    rows = get_db().execute(
        """SELECT id, session_id, question, answer, translated_answer, created_at
           FROM interview_answers WHERE session_id = ? ORDER BY id""",
        (session_id,),
    ).fetchall()
    return jsonify(answers=[dict(row) for row in rows])


@app.get("/<path:filename>")
def static_files(filename):
    # Do not serve environment files, hidden files, or backend/database files.
    normalized = filename.replace("\\", "/")
    if any(part.startswith(".") for part in normalized.split("/")):
        return jsonify(error="Not found"), 404
    if normalized in {"server.py", "requirements.txt", "render.yaml", "preppulse.db"}:
        return jsonify(error="Not found"), 404
    target = BASE_DIR / normalized
    if target.is_file():
        return send_from_directory(BASE_DIR, normalized)
    return jsonify(error="Not found"), 404


# Initialize SQLite tables when Gunicorn imports this module.
with app.app_context():
    init_db()


if __name__ == "__main__":
    app.run(host="0.0.0.0", port=int(os.environ.get("PORT", "8000")))
