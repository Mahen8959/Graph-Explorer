#ifndef DSU_H
#define DSU_H

#include <bits/stdc++.h>
using namespace std;

class DSU
{
private:
    vector<int> parent;
    vector<int> rank;

public:
    DSU(int n);

    int vertices;

    int uparent(int node);

    void connect(int u, int v);

    bool Connected(int u, int v);

    void Kruskal(vector<vector<int>> &edges);
};

#endif