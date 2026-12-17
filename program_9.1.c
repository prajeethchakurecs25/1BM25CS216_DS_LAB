/* Lab Program 9.1: Traverse a graph using Breadth-First Search (BFS) */
#include <stdio.h>

int a[20][20], visited[20], queue[20], n;

void bfs(int start)
{
    int front = 0, rear = -1, u, v;
    visited[start] = 1;
    queue[++rear] = start;
    printf("BFS traversal: ");
    while (front <= rear) {
        u = queue[front++];
        printf("%d ", u);
        for (v = 0; v < n; v++)
            if (a[u][v] == 1 && !visited[v]) {
                visited[v] = 1;
                queue[++rear] = v;
            }
    }
    printf("\n");
}

int main(void)
{
    int i, j, start;
    printf("Enter the number of vertices: ");
    scanf("%d", &n);
    printf("Enter the adjacency matrix (%d x %d):\n", n, n);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    printf("Enter the starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    bfs(start);

    for (i = 0; i < n; i++)
        if (!visited[i])
            printf("Vertex %d is not reachable from vertex %d\n", i, start);
    return 0;
}
