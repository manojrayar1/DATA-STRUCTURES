#include <stdio.h>

#define MAX 10

int main() {
    int graph[MAX][MAX] = {
        {0, 1, 1, 0, 0, 0},
        {1, 0, 0, 1, 1, 0},
        {1, 0, 0, 0, 0, 1},
        {0, 1, 0, 0, 0, 0},
        {0, 1, 0, 0, 0, 1},
        {0, 0, 1, 0, 1, 0}
    };

    int visited[MAX] = {0};
    int queue[MAX];
    int front = 0, rear = 0;
    int vertices = 6;
    int start = 0;
    int i, current;

    visited[start] = 1;
    queue[rear++] = start;

    printf("Breadth-First Search traversal: ");

    while (front < rear) {
        current = queue[front++];
        printf("%d ", current);

        for (i = 0; i < vertices; i++) {
            if (graph[current][i] == 1 && visited[i] == 0) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }

    printf("\n");
    return 0;
}
