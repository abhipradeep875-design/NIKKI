#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct AdjListNode {
    int dest;
    int weight;
    struct AdjListNode *next;
};

struct AdjList {
    struct AdjListNode *head;
};

struct Graph {
    int v;
    struct AdjList *array;
};

struct AdjListNode *newAdjListNode(int dest, int weight) {
    struct AdjListNode *newNode = (struct AdjListNode *)malloc(sizeof(struct AdjListNode));
    if (newNode == NULL) {
        return NULL;
    }
    newNode->dest = dest;
    newNode->weight = weight;
    newNode->next = NULL;
    return newNode;
}

struct Graph *createGraph(int v) {
    struct Graph *graph = (struct Graph *)malloc(sizeof(struct Graph));
    if (graph == NULL) {
        return NULL;
    }
    graph->v = v;
    graph->array = (struct AdjList *)malloc((size_t)v * sizeof(struct AdjList));
    if (graph->array == NULL) {
        free(graph);
        return NULL;
    }
    for (int i = 0; i < v; i++) {
        graph->array[i].head = NULL;
    }
    return graph;
}

void addEdge(struct Graph *graph, int src, int dest, int weight) {
    struct AdjListNode *newNode = newAdjListNode(dest, weight);
    if (newNode == NULL) {
        return;
    }
    newNode->next = graph->array[src].head;
    graph->array[src].head = newNode;
}

int minDistance(int dist[], int sptSet[], int v) {
    int min = INT_MAX;
    int min_index = -1;

    for (int i = 0; i < v; i++) {
        if (sptSet[i] == 0 && dist[i] <= min) {
            min = dist[i];
            min_index = i;
        }
    }
    return min_index;
}

void dijkstra(struct Graph *graph, int src) {
    int v = graph->v;
    int dist[v];
    int sptSet[v];

    for (int i = 0; i < v; i++) {
        dist[i] = INT_MAX;
        sptSet[i] = 0;
    }

    dist[src] = 0;

    for (int count = 0; count < v - 1; count++) {
        int u = minDistance(dist, sptSet, v);
        if (u == -1) {
            break;
        }

        sptSet[u] = 1;
        struct AdjListNode *pCrawl = graph->array[u].head;

        while (pCrawl != NULL) {
            if (!sptSet[pCrawl->dest] && dist[u] != INT_MAX && dist[u] + pCrawl->weight < dist[pCrawl->dest]) {
                dist[pCrawl->dest] = dist[u] + pCrawl->weight;
            }
            pCrawl = pCrawl->next;
        }
    }

    printf("vertex \t Distance from source\n");
    for (int i = 0; i < v; i++) {
        printf("%d\t\t%d\n", i, dist[i]);
    }
}
 
int main() {
    int V , E , u,v ,w;
    printf("Enter the number of vertices:");
    scanf("%d",&V);
    struct Graph *graph = createGraph(V);
    printf("Enter the number of edges:");
    scanf("%d",&E);
    printf("Enter edges(source,destination ,weight):\n");
    for(int i = 0 ; i< E ; i++){
        scanf("%d %d %d",&u,&v,&w);
        addEdge(graph , u , v , w);
    }
    int src;
    printf("Enter the source vertex:");
    scanf("%d",&src);
    dijkstra(graph , src);
    return 0;
}