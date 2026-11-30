#include <stdio.h>
#define INF 999

int main() {
    int V = 4, E = 5, dist[4] = {0, INF, INF, INF};
    int u[] = {0, 0, 1, 1, 2};
    int v[] = {1, 2, 2, 3, 3};
    int w[] = {4, 5, -2, 6, 3};

    for (int i = 1; i <= V - 1; i++) {
        for (int j = 0; j < E; j++) {
            if (dist[u[j]] + w[j] < dist[v[j]])
                dist[v[j]] = dist[u[j]] + w[j];
        }
    }

    for (int i = 0; i < V; i++)
        printf("0 -> %d = %d\n", i, dist[i]);
        
    return 0;
}
