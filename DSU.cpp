#include "DSU.h"

DSU::DSU(int v)
{
    vertices = v;
    for (int i = 0; i < v; i++)
    {
        parent.push_back(i);
        rank.push_back(0);
    }
}
int DSU::uparent(int node)
{
    int var = node;
    while (parent[var] != var)
    {
        var = uparent(parent[var]);
    }
    return parent[node] = var;
}

void DSU::connect(int u, int v)
{
    u = uparent(u);
    v = uparent(v);

    if (u == v)
        return;

    if (rank[u] < rank[v])
    {
        parent[u] = v;
    }
    else if (rank[u] > rank[v])
    {
        parent[v] = u;
    }
    else
    {
        parent[v] = u;
        rank[u]++;
    }
}

bool DSU::Connected(int u, int v)
{
    return uparent(u) == uparent(v);
}

void DSU::Kruskal(vector<vector<int>> &var)
{
    vector<vector<int>> adj = var;
    for (int i = 0; i < adj.size(); i++)
    {
        reverse(adj[i].begin(), adj[i].end());
    }
    sort(adj.begin(), adj.end());
    vector<pair<int, int>> ans;
    int total = 0;
    for (auto it : adj)
    {
        if (uparent(it[1]) == uparent(it[2]))
        {
            continue;
        }
        connect(it[1], it[2]);
        ans.push_back({it[1], it[2]});
        total += it[0];
    }
    if (ans.size() != vertices - 1)
    {
        cout << "All are not connected" << endl;
        return;
    }
    cout << "Total Weight:" << total << endl;
    cout << "The used edges are:" << endl;
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i].first << " - " << ans[i].second << endl;
    }
}