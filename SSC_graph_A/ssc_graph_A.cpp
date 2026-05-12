#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj, transpose;
vector<bool> visited;
stack<int> st;
int V, E;

// Step 1
void fillOrder(int node) {

    visited[node] = true;

    for (int neighbor : adj[node]) {

        if (!visited[neighbor])
            fillOrder(neighbor);
    }

    st.push(node);
}

// Step 2
void dfsTranspose(int node) {

    visited[node] = true;

    cout << char(node + 'A') << " ";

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

    // Input edges using characters
    for (int i = 0; i < E; i++) {

        char u, v;

        cin >> u >> v;

        adj[u - 'A'].push_back(v - 'A');

        transpose[v - 'A'].push_back(u - 'A');
    }

    // Step 1
    for (int i = 0; i < V; i++) {

        if (!visited[i])
            fillOrder(i);
    }

    // Step 2 reset visited
    fill(visited.begin(), visited.end(), false);

    cout << "Strongly Connected Components:\n";

    // Step 3
    while (!st.empty()) {

        int node = st.top();
        st.pop();

        if (!visited[node]) {

            dfsTranspose(node);

            cout << endl;
        }
    }

}