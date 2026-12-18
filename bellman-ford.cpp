#include <iostream>
#include <vector>
#include <climits>
using namespace std;


struct Edge {
    int From, To, weight;
};
vector<int> bellmanFord(int V, vector<Edge>& edges, int src) {
    vector<int> dist(V+1, INT_MAX);
    dist[src] = 0;
    for (int i = 0; i < V - 1; i++)    // Relax all edges V-1 times
    {
        for (Edge e : edges)
        {

            if (dist[e.From] != INT_MAX && dist[e.From] + e.weight < dist[e.To])
            {
                dist[e.To] = dist[e.From] + e.weight;
            }
        }
    }
    // Check for negative cycle
    for (Edge e : edges){
        if (dist[e.From] != INT_MAX && dist[e.From] + e.weight < dist[e.To]) {
        cout << "Negative cycle detected!" << endl;
        return {};
        }
    }
    return dist;
}
int main() {
        int V=9;
        int src=1;
        vector<Edge> edges = {//These values are for the graph example mentioned in github
        {1,2,5}, {1,3,2}, {2,4,3},
        {2,5,7}, {3,2,2}, {3,7,9},
        {4,3,3}, {4,5,2},{4,7,6},
        {5,6,8},{5,7,5},{5,8,7},
        {6,9,4},{7,8,2},{8,6,3}
    };
        auto dist = bellmanFord(V, edges, src);
        for (int i = 1; i <= V; i++){
            cout << "dist[" << i << "] = ";
            if (dist[i] == INT_MAX) {
                cout << "unreachable";
            } else {
                if(dist[i]==0)
                {
                    cout<<"self";
                }
                else
                cout << dist[i];
            }
            cout << endl;
        }
    return 0;
}