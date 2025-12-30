#include <stdio.h>
#include <stdlib.h>

#define V 5

struct AdjListNode {
    int dest;
    struct AdjListNode* next;
};

struct AdjList {
    struct AdjListNode* head;
};

struct Graph {
    struct AdjList* array;
};

struct Graph* createGraph() {
    struct Graph* graph = (struct Graph*)malloc(sizeof(struct Graph));
    graph->array = (struct AdjList*)malloc(V * sizeof(struct AdjList));
    for(int i = 0; i < V; i++) graph->array[i].head = NULL;
    return graph;
}

void addEdge(struct Graph* graph, int src, int dest) {
    struct AdjListNode* newNode = (struct AdjListNode*)malloc(sizeof(struct AdjListNode));
    newNode->dest = dest;
    newNode->next = graph->array[src].head;
    graph->array[src].head = newNode;
}

void DFSUtil(struct Graph* graph, int v, int visited[]) {
    visited[v] = 1;
    printf("%d ", v);
    struct AdjListNode* temp = graph->array[v].head;
    while(temp) {
        if(!visited[temp->dest]) DFSUtil(graph, temp->dest, visited);
        temp = temp->next;
    }
}

void DFS(struct Graph* graph, int start) {
    int visited[V] = {0};
    DFSUtil(graph, start, visited);
}

void BFS(struct Graph* graph, int start) {
    int visited[V] = {0};
    int queue[V]; int f = -1, r = -1;
    queue[++r] = start; visited[start] = 1;
    while(f < r) {
        int curr = queue[++f];
        printf("%d ", curr);
        struct AdjListNode* temp = graph->array[curr].head;
        while(temp) {
            if(!visited[temp->dest]) {
                queue[++r] = temp->dest;
                visited[temp->dest] = 1;
            }
            temp = temp->next;
        }
    }
}

int main() {
    struct Graph* graph = createGraph();
    addEdge(graph, 0, 1); addEdge(graph, 0, 2); // add more...
    printf("DFS: "); DFS(graph, 0);
    printf("\nBFS: "); BFS(graph, 0);
    printf("\n");
    return 0;
}