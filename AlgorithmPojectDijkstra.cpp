
#include <iostream>
using namespace std;

const int INF = 1000000000;
const int N = 100;

int graph[N][N];
int dist[N];
bool visited[N];

// Add an undirected edge
void addEdge(int u, int v, int w) {
    graph[u][v] = w;
    graph[v][u] = w;
}

void dijkstra(int src, int n) {

    // Initialize distances and visited array
    for (int i = 0; i < n; i++) {
        dist[i] = INF;
        visited[i] = false;
    }

    dist[src] = 0;

    // Repeat for all nodes
    for (int count = 0; count < n; count++) {

        // Find the closest unvisited node
        int u = -1;

        for (int i = 0; i < n; i++) {
            if (!visited[i] &&(u == -1 || dist[i] < dist[u])) {
                u = i;
            }
        }

        if (u == -1 || dist[u] == INF)
            break;

        visited[u] = true;

        // Update distances of neighbors
        for (int v = 0; v < n; v++) {
            if (graph[u][v] != 0 &&
                dist[u] + graph[u][v] < dist[v]) {

                dist[v] = dist[u] + graph[u][v];
            }
        }
    }
}

int main() {

    // Number of nodes
    int n = 5;

    // Hardcoded graph edges
    addEdge(0, 1, 10);
    addEdge(0, 2, 3);
    addEdge(1, 2, 1);
    addEdge(1, 3, 2);
    addEdge(2, 3, 8);
    addEdge(2, 4, 2);
    addEdge(3, 4, 7);

    // Hardcoded source node
    int src = 0;

    // Run Dijkstra
    dijkstra(src, n);

    // Print shortest distances
    cout << "Shortest distances from node "<< src << ":\n";

    for (int i = 0; i < n; i++) {
        if (dist[i] == INF)
            cout << i << ": unreachable" << endl;
        else
            cout << i << ": " << dist[i] << endl;
    }

    return 0;
}
