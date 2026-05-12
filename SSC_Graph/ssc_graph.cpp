#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj, transpose;
vector<bool> visited;
stack<int> st;
int V, E;

// Step 1: Fill stack according to finishing time
void fillOrder(int node) {
    visited[node] = true;

    for (int neighbor : adj[node]) {
        if (!visited[neighbor])
            fillOrder(neighbor);
    }

    st.push(node);
}

// Step 2: DFS on transpose graph
void dfsTranspose(int node) {
    visited[node] = true;
    cout << node << " ";

    for (int neighbor : transpose[node]) {
        if (!visited[neighbor])
            dfsTranspose(neighbor);
    }
}

int main() {

    cin >> V >> E;

    adj.resize(V);
    transpose.resize(V);
    visited.resize(V, false);

    // Input edges
    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        transpose[v].push_back(u); // reverse edge
    }

    // Step 1: Fill stack
    for (int i = 0; i < V; i++) {
        if (!visited[i])
            fillOrder(i);
    }

    // Step 2: Reset visited
    fill(visited.begin(), visited.end(), false);

    // Step 3: Process stack
    cout << "Strongly Connected Components:\n";

    while (!st.empty()) {

        int node = st.top();
        st.pop();

        if (!visited[node]) {
            dfsTranspose(node);
            cout << endl;
        }
    }

    return 0;
}