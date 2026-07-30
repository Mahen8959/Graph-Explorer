#ifndef GRAPH_H
#define GRAPH_H

#include <bits/stdc++.h>
#include "DSU.h"

using namespace std;

class graph
{
private:
    int vertices;
    bool Directional;

    // Adjacency Lists
    vector<vector<vector<int>>> dis;
    vector<vector<vector<int>>> time;
    vector<vector<vector<int>>> cost;

    // Edge Lists
    vector<vector<int>> edgeDis;
    vector<vector<int>> edgeTime;
    vector<vector<int>> edgeCost;

    // Helper Functions
    vector<int> ShortestPath(vector<vector<vector<int>>> &adj,
                             int destination,
                             int source);

    int length(vector<vector<vector<int>>> &adj,
               int destination,
               int source);

    void Prim(vector<vector<vector<int>>> &adj);

    void BellmanFord(int start,
                     vector<vector<int>> &edges);

public:
    graph(int v, bool dir);

    void addEdge(int u,
                 int v,
                 int d,
                 int t,
                 int c);

    void ShortestDistancePath(int source, int destination);
    void ShortestTimePath(int source, int destination);
    void CheapestPath(int source, int destination);

    void PrimDistance();
    void PrimTime();
    void PrimCost();

    void BellDis(int start);
    void BellTime(int start);
    void BellCost(int start);

    void isConnected(int u, int v);
    void KruskalDis();
    void KruskalTime();
    void KruskalCost();

    void Printgraph();
};

#endif