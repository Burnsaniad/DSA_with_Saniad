#include <bits/stdc++.h>
using namespace std;

vector<int> parent, sz;

void make_set(int v) {
    parent[v] = v;
    sz[v] = 1;
}

int find_Parent(int v) {
    if (parent[v] == v)
        return v;

    return parent[v] = find_Parent(parent[v]);
}

void union_set(int a, int b) {
    a = find_Parent(a);
    b = find_Parent(b);

    if (a != b) {
        if (sz[a] < sz[b])
            swap(a, b);

        parent[b] = a;
        sz[a] += sz[b];
    }
}

int main() {
    int V, E;
    cin >> V >> E;

    parent.resize(V + 1);
    sz.resize(V + 1);

    vector<pair<int, pair<int, int>>> edges;

    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        edges.push_back({w, {u, v}});
    }

    sort(edges.begin(), edges.end());

    // Initialize sets from 1 to V
    for (int i = 1; i <= V; i++)
        make_set(i);

    int total_cost = 0;

    cout << "Edges in MST:\n";

    for (auto edge : edges) {
        int w = edge.first;
        int u = edge.second.first;
        int v = edge.second.second;

        if (find_Parent(u) != find_Parent(v)) {
            union_set(u, v);
            total_cost += w;

            cout << u << " - " << v << " : " << w << '\n';
        }
    }

    cout << "Total cost of MST: " << total_cost << endl;

    return 0;
}