# Graph Algorithms in C++

A C++ project implementing some of the most commonly used graph algorithms using an object-oriented approach. The project allows a graph to be created with three different edge attributes—Distance, Time, and Cost—and provides multiple algorithms to analyze the graph based on the selected metric.

## Features

- Add directed or undirected weighted graphs
- Store three independent edge weights:
  - Distance
  - Time
  - Cost
- Find shortest paths using Dijkstra's Algorithm
- Find Minimum Spanning Trees using Prim's Algorithm
- Find Minimum Spanning Trees using Kruskal's Algorithm
- Find shortest paths with negative edge weights using Bellman-Ford Algorithm
- Detect negative weight cycles
- Check connectivity using Disjoint Set Union (DSU)
- Print graph as an adjacency list

---

## Algorithms Implemented

### Dijkstra's Algorithm
- Computes the shortest path between two vertices.
- Implemented separately for Distance, Time, and Cost.

**Time Complexity:** `O((V + E) log V)`

---

### Prim's Algorithm
- Finds the Minimum Spanning Tree (MST) of an undirected graph.

**Time Complexity:** `O((V + E) log V)`

---

### Kruskal's Algorithm
- Finds the Minimum Spanning Tree using Disjoint Set Union (Union-Find).

**Time Complexity:** `O(E log E)`

---

### Bellman-Ford Algorithm
- Computes shortest paths even when negative edge weights exist.
- Detects negative weight cycles.

**Time Complexity:** `O(VE)`

---

### Disjoint Set Union (DSU)
Supports:
- Path Compression
- Union by Rank
- Connectivity Queries
- Used in Kruskal's Algorithm

---

## Project Structure

```
Graph/
│
├── main.cpp          # Driver program
├── graph.h           # Graph class declaration
├── graph.cpp         # Graph algorithms implementation
├── DSU.h             # DSU class declaration
├── DSU.cpp           # DSU implementation
└── README.md
```

---

## Input Format

```
<number_of_edges> <number_of_vertices>
<isDirected>          // 0 = Undirected, 1 = Directed

u v distance time cost
u v distance time cost
...

<Operation>

(Optional arguments depending on the operation)
```

Example:

```
7 5
0

0 1 4 6 10
0 2 2 4 5
1 2 1 2 2
1 3 5 3 8
2 3 8 7 6
2 4 10 5 4
3 4 2 1 3

ShortestDistance
0 4
```

---

## Supported Operations

```
Print

ShortestDistance
ShortestTime
CheapestPath

PrimDistance
PrimTime
PrimCost

KruskalDistance
KruskalTime
KruskalCost

BellmanFordDistance
BellmanFordTime
BellmanFordCost

CheckConnected
```

---

## Example Output

```
Shortest Distance is:10
Path : 0 -> 2 -> 1 -> 3 -> 4
```

---

## Concepts Used

- Graph Representation (Adjacency List)
- Priority Queue
- Greedy Algorithms
- Minimum Spanning Trees
- Shortest Path Algorithms
- Disjoint Set Union
- Path Compression
- Union by Rank
- Object-Oriented Programming in C++

---

## Technologies

- C++
- STL
- Object-Oriented Programming

---

## Author

**Mahendra**

This project was developed as a learning project to strengthen understanding of graph data structures, graph algorithms, and object-oriented programming in C++.