#include <bits/stdc++.h>
using namespace std;

typedef pair<int, int> pii;

void dijkstra(int V, vector<vector<pii>> &adj, int source)
{
    vector<int> dist(V, INT_MAX);
    vector<int> parent(V, -1);
    vector<int> edgeCost(V, 0);

    priority_queue<pii, vector<pii>, greater<pii>> pq;

    dist[source] = 0;
    pq.push({0, source});

    while (!pq.empty())
    {
        int currentDist = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        if (currentDist > dist[u])
            continue;

        for (auto edge : adj[u])
        {
            int v = edge.first;
            int weight = edge.second;

            if (dist[u] + weight < dist[v])
            {
                dist[v] = dist[u] + weight;
                parent[v] = u;
                edgeCost[v] = weight;

                pq.push({dist[v], v});
            }
        }
    }

    // Print shortest distances
    cout << "\nShortest Distances from Source " << source << ":\n";

    for (int i = 0; i < V; i++)
    {
        cout << "Node " << i << " : ";

        if (dist[i] == INT_MAX)
            cout << "INF";
        else
            cout << dist[i];

        cout << endl;
    }

    // Print Shortest Path Tree
    cout << "\nShortest Path Tree:\n";

    int totalSPTCost = 0;

    for (int i = 0; i < V; i++)
    {
        if (i == source)
            continue;

        if (parent[i] != -1)
        {
            cout << parent[i]
                 << " -> "
                 << i
                 << "   Cost = "
                 << edgeCost[i]
                 << endl;

            totalSPTCost += edgeCost[i];
        }
    }

    cout << "\nTotal SPT Cost = " << totalSPTCost << endl;
}

int main()
{
    int V, E;

    cout << "Enter number of vertices and edges: ";
    cin >> V >> E;

    vector<vector<pii>> adj(V);

    cout << "Enter each edge (u v weight):\n";

    for (int i = 0; i < E; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;

        adj[u].push_back({v, w});

        adj[v].push_back({u, w});
    }

    int source;

    cout << "Enter source vertex: ";
    cin >> source;

    dijkstra(V, adj, source);

    return 0;
}