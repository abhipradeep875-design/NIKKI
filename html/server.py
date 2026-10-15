#!/usr/bin/env python3
"""
PrepPulse AI — Root Launcher
Runs the PrepPulse server from the html/ subdirectory.
"""

import os
import sys
from pathlib import Path

ROOT_DIR = Path(__file__).resolve().parent
HTML_DIR = ROOT_DIR / "html"

if HTML_DIR.is_dir() and (HTML_DIR / "server.py").is_file():
    os.chdir(HTML_DIR)
    sys.path.insert(0, str(HTML_DIR))
    import server
    server.main()
else:
    print(f"Error: Could not locate server in {HTML_DIR}")
