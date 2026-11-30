#include <stdio.h>
#define INF 999

int main() {
    int n = 4, visited[4] = {0}, dist[4];
    int graph[4][4] = {
        {0, 4, 5, INF},
        {4, 0, 2, 6},
        {5, 2, 0, 3},
        {INF, 6, 3, 0}
    };

    for (int i = 0; i < n; i++) dist[i] = graph[0][i];
    visited[0] = 1;


    for (int count = 1; count < n; count++) {
        int min = INF, u = 0;
        for (int i = 0; i < n; i++)
            if (!visited[i] && dist[i] < min) { min = dist[i]; u = i; }
            
        visited[u] = 1;
        for (int v = 0; v < n; v++)
            if (!visited[v] && dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
    }

    for (int i = 0; i < n; i++)
        printf("0 -> %d = %d\n", i, dist[i]);
        
    return 0;
}
