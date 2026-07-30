#include "graph.h"

graph::graph(int v, bool dir)
{
    vertices = v;
    Directional = dir;

    dis.resize(v);
    time.resize(v);
    cost.resize(v);
}

void graph::addEdge(int u, int v, int d, int t, int c)
{
    dis[u].push_back({v, d});
    time[u].push_back({v, t});
    cost[u].push_back({v, c});

    edgeDis.push_back({u, v, d});
    edgeTime.push_back({u, v, t});
    edgeCost.push_back({u, v, c});
    if (!Directional)
    {
        dis[v].push_back({u, d});
        time[v].push_back({u, t});
        cost[v].push_back({u, c});

        edgeDis.push_back({v, u, d});
        edgeTime.push_back({v, u, t});
        edgeCost.push_back({v, u, c});
    }
}

vector<int> graph ::ShortestPath(vector<vector<vector<int>>> &adj, int destination, int source)
{
    vector<int> dis(adj.size(), 1e9);
    vector<int> parent(adj.size(), -1);
    dis[source] = 0;
    priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
    pq.push({0, source});
    while (!pq.empty())
    {
        auto var = pq.top();
        pq.pop();
        int node = var[1];
        int val = var[0];
        if (val > dis[node])
            continue;
        for (auto &it : adj[node])
        {
            if (dis[it[0]] > val + it[1])
            {
                parent[it[0]] = node;
                dis[it[0]] = val + it[1];
                pq.push({dis[it[0]], it[0]});
            }
        }
    }
    vector<int> ans;
    int var = destination;
    while (var != source)
    {
        if (var == -1)
            return {-1};
        ans.push_back(var);
        var = parent[var];
    }
    ans.push_back(source);
    reverse(ans.begin(), ans.end());
    return ans;
}

int graph ::length(vector<vector<vector<int>>> &adj, int destination, int source)
{
    vector<int> dis(adj.size(), 1e9);
    dis[source] = 0;
    priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
    pq.push({0, source});
    while (!pq.empty())
    {
        auto var = pq.top();
        pq.pop();
        int node = var[1];
        int val = var[0];
        if (val > dis[node])
            continue;
        for (auto &it : adj[node])
        {
            if (dis[it[0]] > val + it[1])
            {
                dis[it[0]] = val + it[1];
                pq.push({dis[it[0]], it[0]});
            }
        }
    }
    return dis[destination];
}

void graph ::Prim(vector<vector<vector<int>>> &adj)
{
    vector<int> vis(vertices);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    vector<int> parent(vertices, -1);
    vector<int> key(vertices, 1e9);
    pq.push({0, 0});
    key[0] = 0;
    while (!pq.empty())
    {
        pair<int, int> cur = pq.top();
        pq.pop();

        int weight = cur.first;
        int node = cur.second;
        if (vis[node])
            continue;
        vis[node]++;
        for (auto &var : adj[node])
        {
            int v = var[0];
            int wt = var[1];

            if (!vis[v] && key[v] > wt)
            {
                key[v] = wt;
                parent[v] = node;
                pq.push({wt, v});
            }
        }
    }
    for (int i = 0; i < vertices; i++)
    {
        if (!vis[i])
        {
            cout << "Graph is disconnected.\n";
            return;
        }
    }
    cout << "The Considered Edges are:" << endl;
    int total = 0;
    for (int i = 0; i < vertices; i++)
    {
        if (parent[i] != -1)
        {
            cout << parent[i]
                 << " -> " << i << endl;
            total += key[i];
        }
    }
    cout << "Total Weight = "
         << total;
}

void graph ::BellmanFord(int start, vector<vector<int>> &adj)
{
    vector<int> weight(vertices, 1e9);
    weight[start] = 0;
    for (int i = 0; i < vertices - 1; i++)
    {
        for (auto it : adj)
        {
            int u = it[0];
            int v = it[1];
            int wt = it[2];
            if (weight[u] != 1e9 && weight[v] > weight[u] + wt)
            {
                weight[v] = weight[u] + wt;
            }
        }
    }
    for (auto it : adj)
    {
        int u = it[0];
        int v = it[1];
        int wt = it[2];
        if (weight[u] != 1e9 && weight[v] > weight[u] + wt)
        {
            cout << "Cycle Detected" << endl;
            return;
        }
    }
    cout << "The distances are:" << endl;
    for (int i = 0; i < vertices; i++)
    {
        if (weight[i] == 1e9)
            cout << "INF ";
        else
            cout << weight[i] << ' ';
    }
}

void graph::ShortestDistancePath(int source, int destination)
{
    vector<int> path = ShortestPath(dis, destination, source);
    if (path[0] == -1)
    {
        cout << "Can't Reach";
        return;
    }
    cout << "Shortest Distance is:"
         << length(dis, destination, source)
         << endl;

    cout << "Path : ";
    for (int i = 0; i < path.size(); i++)
    {
        cout << path[i];

        if (i + 1 != path.size())
            cout << " -> ";
    }
    cout << endl;
}

void graph::ShortestTimePath(int source, int destination)
{
    vector<int> path = ShortestPath(time, destination, source);
    if (path[0] == -1)
    {
        cout << "Can't Reach";
        return;
    }
    cout << "Shortest Time is:"
         << length(time, destination, source)
         << endl;

    cout << "Path : ";
    for (int i = 0; i < path.size(); i++)
    {
        cout << path[i];

        if (i + 1 != path.size())
            cout << " -> ";
    }
    cout << endl;
}

void graph::CheapestPath(int source, int destination)
{
    vector<int> path = ShortestPath(cost, destination, source);
    if (path[0] == -1)
    {
        cout << "Can't Reach";
        return;
    }
    cout << "Minimum Cost is:"
         << length(cost, destination, source)
         << endl;

    cout << "Path : ";
    for (int i = 0; i < path.size(); i++)
    {
        cout << path[i];

        if (i + 1 != path.size())
            cout << " -> ";
    }
    cout << endl;
}
void graph::PrimDistance()
{
    Prim(dis);
}
void graph::PrimTime()
{
    Prim(time);
}
void graph::PrimCost()
{
    Prim(cost);
}
void graph::BellDis(int start)
{
    BellmanFord(start, edgeDis);
}
void graph::BellCost(int start)
{
    BellmanFord(start, edgeCost);
}
void graph::BellTime(int start)
{
    BellmanFord(start, edgeTime);
}
void graph::isConnected(int u, int v)
{

    DSU dsu(vertices);

    for (auto edge : edgeDis)
    {
        dsu.connect(edge[0], edge[1]);
    }

    if (dsu.Connected(u, v))
        cout << "Is Connected" << endl;
    else
        cout << "Is Not Connected" << endl;
}
void graph::KruskalDis()
{
    DSU dsu(vertices);
    dsu.Kruskal(edgeDis);
}
void graph::KruskalTime()
{
    DSU dsu(vertices);
    dsu.Kruskal(edgeTime);
}
void graph::KruskalCost()
{
    DSU dsu(vertices);
    dsu.Kruskal(edgeCost);
}
void graph::Printgraph()
{
    cout << "Graph Representation:\n";

    for (int i = 0; i < vertices; i++)
    {
        cout << i << " -> ";

        for (int j = 0; j < dis[i].size(); j++)
        {
            cout << "("
                 << dis[i][j][0]
                 << ", Dist=" << dis[i][j][1]
                 << ", Time=" << time[i][j][1]
                 << ", Cost=" << cost[i][j][1]
                 << ") ";
        }

        cout << '\n';
    }
}