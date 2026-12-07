
#include <stdio.h>

#define MAX 100

int main()
{
    int n, start;
    int adj[MAX][MAX];
    int visited[MAX] = {0};
    int queue[MAX];
    int front = 0, rear = -1;

    printf("Enter number of vertices: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
    {
        printf("Invalid number of vertices!\n");
        return 1;
    }

    printf("Enter the adjacency matrix:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (scanf("%d", &adj[i][j]) != 1 ||
                (adj[i][j] != 0 && adj[i][j] != 1))
            {
                printf("Invalid adjacency matrix!\n");
                return 1;
            }
        }
    }

    printf("Enter starting vertex (0 to %d): ", n - 1);
    if (scanf("%d", &start) != 1 || start < 0 || start >= n)
    {
        printf("Invalid starting vertex!\n");
        return 1;
    }

    visited[start] = 1;
    queue[++rear] = start;

    printf("BFS Traversal: ");

    while (front <= rear)
    {
        int u = queue[front++];

        printf("%d ", u);

        for (int v = 0; v < n; v++)
        {
            if (adj[u][v] == 1 && visited[v] == 0)
            {
                visited[v] = 1;
                queue[++rear] = v;
            }
        }
    }

    printf("\n");

    return 0;
}
