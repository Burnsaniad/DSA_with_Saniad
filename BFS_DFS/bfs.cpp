#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main()
{
    int N, E;

    cout << "Enter number of Nodes and Edges: ";
    cin >> N >> E;

    vector<vector<int>> adj(N);
    vector<bool> visited(N, false);

    cout << "Enter Edges (u v):" << endl;

    for (int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u); // remove if directed graph
    }

    int start;
    cout << "Enter starting node: ";
    cin >> start;

    queue<int> q;
    q.push(start);
    visited[start] = true;

    cout << "BFS Traversal: ";

    while (!q.empty())
    {
        int node = q.front();
        q.pop();

        cout << node << " ";

        for (int neighbor : adj[node])
        {
            if (!visited[neighbor])
            {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }

    return 0;
}