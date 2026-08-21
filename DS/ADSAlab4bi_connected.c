#include <stdio.h>
#include <stdlib.h>

#define MAX_VERTICES 100

typedef struct {
    int u, v;
} Edge;

typedef struct {
    int top;
    Edge stack[MAX_VERTICES * MAX_VERTICES];
} Stack;

typedef struct {
    int adj[MAX_VERTICES][MAX_VERTICES];
    int visited[MAX_VERTICES];
    int low[MAX_VERTICES];
    int disc[MAX_VERTICES];
    int parent[MAX_VERTICES];
    Stack edgestack;
    int time;
    int vertexcount;
} Graph;
void initStack(Stack *s) {
    s->top = -1;
}

int isEmpty(Stack *s) {
    return s->top == -1;
}

void push(Stack *s, Edge e) {
    s->stack[++s->top] = e;
}

Edge pop(Stack *s) {
    return s->stack[s->top--];
}

void initGraph(Graph *g, int vertices) {
    g->vertexcount = vertices;
    g->time = 0;

    for (int i = 0; i < vertices; i++) {
        g->visited[i] = 0;
        g->low[i] = -1;
        g->disc[i] = -1;
        g->parent[i] = -1;

        for (int j = 0; j < vertices; j++) {
            g->adj[i][j] = 0;
        }
    }
    initStack(&g->edgestack);
}
void addEdge(Graph *g, int u, int v) {
    g->adj[u][v] = 1;
    g->adj[v][u] = 1;
}
void printBCC(Graph *g, int u, int v) {
    printf("BCC: ");

    while (!isEmpty(&g->edgestack)) {
        Edge e = pop(&g->edgestack);

        printf("%d - %d  ", e.u, e.v);

        if (e.u == u && e.v == v) {
            break;
        }
    }
    printf("\n");
}

void BCCutil(Graph *g, int u) {
    g->visited[u] = 1;

    g->disc[u] = g->low[u] = ++g->time;

    int child = 0;

    for (int v = 0; v < g->vertexcount; v++) {
        if (!g->adj[u][v])
            continue;
        if (!g->visited[v]) {
            child++;
            g->parent[v] = u;
            Edge e = {u, v};
            push(&g->edgestack, e);
            BCCutil(g, v);
            if (g->low[v] < g->low[u])
                g->low[u] = g->low[v];
            if ((g->parent[u] != -1 &&
                 g->low[v] >= g->disc[u]) ||
                (g->parent[u] == -1 && child > 1)) {

                printBCC(g, u, v);
            }
        }
        else if (g->disc[v] < g->disc[u] &&
                 v != g->parent[u]) {

            Edge e = {u, v};
            push(&g->edgestack, e);

            if (g->disc[v] < g->low[u])
                g->low[u] = g->disc[v];
        }
    }
}

void findBCCs(Graph *g) {
    for (int i = 0; i < g->vertexcount; i++) {
        if (!g->visited[i]) {
            BCCutil(g, i);
            if (!isEmpty(&g->edgestack)) {

                printf("BCC: ");

                while (!isEmpty(&g->edgestack)) {
                    Edge e = pop(&g->edgestack);
                    printf("%d - %d  ", e.u, e.v);
                }

                printf("\n");
            }
        }
    }
}


int main() {
    int vertices = 4;
    Graph g;
    initGraph(&g, vertices);
    addEdge(&g, 0, 1);
    addEdge(&g, 1, 2);
    addEdge(&g, 2, 0);
    addEdge(&g, 1, 3);
    printf("Bi-connected components:\n");
    findBCCs(&g);
    return 0;
}