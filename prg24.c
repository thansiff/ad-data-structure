#include <stdio.h>

#define V 5

int graph[V][V] = {
    {0, 1, 1, 0, 0},
    {1, 0, 0, 1, 1},
    {1, 0, 0, 1, 1},
    {0, 1, 1, 0, 0},
    {0, 1, 1, 0, 0}
};

int visited[V] = {0};
int queue[V];

void BFS(int start)
{
    int front = 0, rear = 0;

    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS Traversal: ");

    while (front < rear)
    {
        int vertex = queue[front++];

        printf("%d ", vertex);

        for (int i = 0; i < V; i++)
        {
            if (graph[vertex][i] == 1 && !visited[i])
            {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
}

int main()
{
    int start = 0;

    BFS(start);

    return 0;
}
