
#include <stdio.h>

int a[20][20], visited[20];
int queue[20];
int front = -1, rear = -1;
int n;

void BFS(int v)
{
    int i;

    visited[v] = 1;

    queue[++rear] = v;

    while(front != rear)
    {
        v = queue[++front];

        printf("%d ", v);

        for(i = 0; i < n; i++)
        {
            if(a[v][i] == 1 && visited[i] == 0)
            {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}

int main()
{
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < n; i++)
        visited[i] = 0;

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    printf("BFS Traversal: ");

    BFS(start);

    return 0;
}
