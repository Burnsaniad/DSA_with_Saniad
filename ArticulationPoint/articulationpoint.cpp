#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<int> tin, low;
vector<bool> visited, isAP;
int timer;

void dfs(int u, int parent)
{
    visited[u] = true;
    tin[u] = low[u] = timer++;

    int children = 0;

    for (int v : adj[u])
    {
        if (v == parent)
            continue;

        if (visited[v])
        {
            low[u] = min(low[u], tin[v]);
        }
        else
        {
            dfs(v, u);

            low[u] = min(low[u], low[v]);

            if (low[v] >= tin[u] && parent != -1)
                isAP[u] = true;

            children++;
        }
    }

    if (parent == -1 && children > 1)
        isAP[u] = true;
}

int main()
{
    int V, E;
    cin >> V >> E;

    adj.resize(V);
    tin.resize(V);
    low.resize(V);
    visited.resize(V, false);
    isAP.resize(V, false);

    for (int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    timer = 0;

    for (int i = 0; i < V; i++)
        if (!visited[i])
            dfs(i, -1);

    cout << "Articulation points:\n";

    for (int i = 0; i < V; i++)
        if (isAP[i])
            cout << i << " ";
}