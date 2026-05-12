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

    parent.resize(V);
    sz.resize(V);

    vector<pair<int, pair<int, int>>> edges;

    for (int i = 0; i < E; i++) {
        char u, v;
        int w;

        cin >> u >> v >> w;

        int ui = u - 'A'; // convert char to index
        int vi = v - 'A';

        edges.push_back({w, {ui, vi}});
    }

    sort(edges.begin(), edges.end());

    for (int i = 0; i < V; i++)
        make_set(i);

    int total_cost = 0;

    for (auto &edge : edges) {
        int w = edge.first;
        int u = edge.second.first;
        int v = edge.second.second;

        if (find_Parent(u) != find_Parent(v)) {
            union_set(u, v);
            total_cost += w;

            cout << char(u + 'A') << " - " << char(v + 'A') 
                 << " weight: " << w << endl;
        }
    }

    cout << "Total cost of MST: " << total_cost << endl;
}