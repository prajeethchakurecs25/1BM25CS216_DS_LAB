/* Lab Program 9.2: Check whether a given graph is connected or not using Depth-First Search (DFS) */
#include <stdio.h>

int a[20][20], visited[20], n;

void dfs(int u)
{
    int v;
    visited[u] = 1;
    for (v = 0; v < n; v++)
        if (a[u][v] == 1 && !visited[v])
            dfs(v);
}

int main(void)
{
    int i, j, connected = 1;
    printf("Enter the number of vertices: ");
    scanf("%d", &n);
    printf("Enter the adjacency matrix (%d x %d):\n", n, n);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    dfs(0);

    for (i = 0; i < n; i++)
        if (!visited[i]) {
            connected = 0;
            break;
        }

    if (connected)
        printf("The graph is CONNECTED.\n");
    else
        printf("The graph is NOT CONNECTED.\n");
    return 0;
}
