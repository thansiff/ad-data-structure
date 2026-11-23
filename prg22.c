#include <stdio.h>

#define V 5
#define E 8

struct Edge
{
    int u, v, weight;
};

int parent[V];

int find(int i)
{
    while (parent[i] != i)
        i = parent[i];

    return i;
}

void unionSets(int u, int v)
{
    parent[find(u)] = find(v);
}

int main()
{
    struct Edge edges[E] = {
        {0, 1, 9},
        {0, 2, 75},
        {1, 2, 95},
        {1, 3, 19},
        {1, 4, 42},
        {2, 3, 51},
        {2, 4, 66},
        {3, 4, 31}
    };

    int i, j, temp, count = 0, total = 0;

    for (i = 0; i < V; i++)
        parent[i] =i;
    for (i = 0; i < E - 1; i++)
    {
        for (j = 0; j < E - i - 1; j++)
        {
            if (edges[j].weight > edges[j + 1].weight)
            {
                struct Edge t = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = t;
            }
        }
    }

    printf("Edge : Weight\n");

    for (i = 0; i < E; i++)
    {
        int u = edges[i].u;
        int v = edges[i].v;

        if (find(u) != find(v))
        {
            printf("%d - %d : %d\n",
                   u, v, edges[i].weight);

            unionSets(u, v);
            total += edges[i].weight;
            count++;

            if (count == V - 1)
                break;
        }
    }

    printf("Total weight = %d\n", total);

    return 0;
}
