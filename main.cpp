#include <bits/stdc++.h>
#include "graph.h"
using namespace std;
int main()
{
    int edges, total;
    cin >> edges >> total;
    bool isDirected;
    cin >> isDirected;

    graph g(total, isDirected);

    for (int i = 0; i < edges; i++)
    {
        int node1, node2, dis, time, cost;
        cin >> node1 >> node2 >> dis >> time >> cost;
        g.addEdge(node1, node2, dis, time, cost);
    }
    string s;
    cin >> s;
    if (s == "ShortestDistance")
    {
        int start, end;
        cin >> start >> end;
        g.ShortestDistancePath(start, end);
    }
    else if (s == "ShortestTime")
    {
        int start, end;
        cin >> start >> end;
        g.ShortestTimePath(start, end);
    }
    else if (s == "CheapestPath")
    {
        int start, end;
        cin >> start >> end;
        g.CheapestPath(start, end);
    }
    else if (s == "PrimDistance")
    {
        if (isDirected)
        {
            cout << "DSU works only for undirected graphs.";
            return 0;
        }
        g.PrimDistance();
    }
    else if (s == "PrimTime")
    {
        if (isDirected)
        {
            cout << "DSU works only for undirected graphs.";
            return 0;
        }
        g.PrimTime();
    }
    else if (s == "PrimCost")
        if (isDirected)
        {
            cout << "DSU works only for undirected graphs.";
            return 0;
        }
        else
        {
            g.PrimCost();
        }
    else if (s == "BellmanFordDistance")
    {
        int start;
        cin >> start;
        g.BellDis(start);
    }
    else if (s == "BellmanFordTime")
    {
        int start;
        cin >> start;
        g.BellTime(start);
    }
    else if (s == "BellmanFordCost")
    {
        int start;
        cin >> start;
        g.BellCost(start);
    }
    else if (s == "CheckConnected")
    {
        int u, v;
        cin >> u >> v;
        if (isDirected)
        {
            cout << "DSU doesn't work";
            return 0;
        }
        g.isConnected(u, v);
    }
    else if (s == "KruskalDistance")
    {
        if (isDirected)
        {
            cout << "Kruskal works only for undirected graphs.";
            return 0;
        }
        g.KruskalDis();
    }
    else if (s == "KruskalTime")
    {
        if (isDirected)
        {
            cout << "Kruskal works only for undirected graphs.";
            return 0;
        }
        g.KruskalTime();
    }
    else if (s == "KruskalCost")
    {
        if (isDirected)
        {
            cout << "Kruskal works only for undirected graphs.";
            return 0;
        }
        g.KruskalCost();
    }
    else if (s == "Print")
    {
        g.Printgraph();
    }
    else
        cout << "Invalid Command" << endl;
    return 0;
}