#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, E;
    cin >> N >> E;

    // edge list: (u, v, weight)
    vector<tuple<int,int,int>> edges;

    cout << "Enter edges (u v weight):\n";
    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        edges.push_back({u, v, w});
    }

    int src;
    cout << "Enter source node: ";
    cin >> src;

    vector<int> dist(N, INT_MAX);
    dist[src] = 0;

    // Relax edges N-1 times
    for (int i = 0; i < N - 1; i++) {
        for (auto [u, v, w] : edges) {
            if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
            }
        }
    }

    // Check negative cycle
    bool negativeCycle = false;
    for (auto [u, v, w] : edges) {
        if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
            negativeCycle = true;
            break;
        }
    }

    if (negativeCycle) {
        cout << "Negative Cycle Detected\n";
    } else {
        cout << "\nVertex  Distance from Source\n";
        for (int i = 0; i < N; i++) {
            cout << i << "       ";
            if (dist[i] == INT_MAX) cout << "INT_MAX\n";
            else cout << dist[i] << "\n";
        }
    }

    return 0;
}