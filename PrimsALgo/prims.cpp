#include <bits/stdc++.h>
using namespace std;

#define INF 1e9

void primMST(map<char, vector<pair<char,int>>> &adj, char start)
{
    map<char,int> key;
    map<char,char> parent;
    map<char,bool> inMST;

    for(auto it : adj)
    {
        key[it.first] = INF;
        inMST[it.first] = false;
    }

    priority_queue<pair<int,char>, vector<pair<int,char>>, greater<pair<int,char>>> pq;

    key[start] = 0;
    pq.push({0, start});

    while(!pq.empty())
    {
        char u = pq.top().second;
        pq.pop();

        if(inMST[u]) continue;
        inMST[u] = true;

        for(auto it : adj[u])
        {
            char v = it.first;
            int w = it.second;
            if(u == v) continue;

            if(!inMST[v] && w < key[v])
            {
                key[v] = w;
                parent[v] = u;
                pq.push({w, v});
            }
        }
    }

    int total = 0;

    for(auto it : parent)
    {
        cout << it.second << " - " << it.first << " = " << key[it.first] << endl;
        total += key[it.first];
    }

    cout << "Total cost = " << total << endl;
}

int main()
{
    int n,e;
    cin >> n >> e;

    map<char, vector<pair<char,int>>> adj;

    for(int i=0;i<e;i++)
    {
        char u,v;
        int w;
        cin >> u >> v >> w;

        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }

    char start;
    cin >> start;
    primMST(adj, start);
}