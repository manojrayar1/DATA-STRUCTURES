#include <stdio.h>

#define MAX 10

int graph[MAX][MAX] = {
    {0, 1, 1, 0, 0, 0},
    {1, 0, 0, 1, 1, 0},
    {1, 0, 0, 0, 0, 1},
    {0, 1, 0, 0, 0, 0},
    {0, 1, 0, 0, 0, 1},
    {0, 0, 1, 0, 1, 0}
};

int visited[MAX] = {0};
int vertices = 6;

void DFS(int vertex) {
    int i;

    visited[vertex] = 1;

    for (i = 0; i < vertices; i++) {
        if (graph[vertex][i] == 1 && visited[i] == 0)
            DFS(i);
    }
}

int main() {
    int i, count = 0;

    DFS(0);

    printf("Depth-First Search traversal: ");
    for (i = 0; i < vertices; i++) {
        if (visited[i] == 1) {
            printf("%d ", i);
            count++;
        }
    }

    printf("\n");

    if (count == vertices)
        printf("The graph is connected.\n");
    else
        printf("The graph is not connected.\n");

    return 0;
}
