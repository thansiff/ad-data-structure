#include <stdio.h>

#define V 5
#define INF 99999

int graph[V][V] = {
    {0, 9, 75, 0, 0},
    {9, 0, 95, 19, 42},
    {75, 95, 0, 51, 66},
    {0, 19, 51, 0, 31},
    {0, 42, 66, 31, 0}
};

int main()
{
    int dist[V], visited[V] = {0};
    int source = 0;

    for (int i = 0; i < V; i++)
        dist[i] = INF;

    dist[source] = 0;

    for (int count = 0; count < V - 1; count++)
    {
        int min = INF, u = -1;
        for (int i = 0; i < V; i++)
        {
            if (!visited[i] && dist[i] < min)
            {
                min = dist[i];
                u = i;
            }
        }

        if (u == -1)
            break;

        visited[u] = 1;
        for (int v = 0; v < V; v++)
        {
            if (graph[u][v] != 0 &&
                !visited[v] &&
                dist[u] + graph[u][v] < dist[v])
            {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    printf("Shortest distances from vertex %d:\n", source);

    for (int i = 0; i < V; i++)
    {
        printf("%d -> %d = %d\n",
               source, i, dist[i]);
    }

    return 0;
}
