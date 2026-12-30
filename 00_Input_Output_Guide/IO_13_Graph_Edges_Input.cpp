/*
============================================================================
  IO 13. Graph Input: N M, Phir M Edges (u v w)
============================================================================
  Topic : Input / Output | BFS, Dijkstra, MST, tree wale questions

  Input       : N (nodes) aur M (edges), phir M lines "u v w"
                (undirected, weighted, nodes 1 se N)
  Output      : Har node ke neighbours, weight bracket me

  Example
    Input:
      4 4
      1 2 5
      1 3 2
      2 4 1
      3 4 7
    Output:
      1: 2(5) 3(2)
      2: 1(5) 4(1)
      3: 1(2) 4(7)
      4: 2(1) 3(7)

  HINGLISH ME SAMJHO
  - Adjacency list: vector<vector<pair<int,int>>> adj(n + 1);
    n + 1 isliye kyunki nodes 1 se N hain. 0 se ho to n kaafi hai.
  - Undirected: dono taraf push karo, adj[u] aur adj[v].
    Directed: sirf adj[u].
  - Weight nahi hai ("u v") to vector<vector<int>> lo.
  - Tree ka input aksar N-1 edges me aata hai (M nahi diya hota).
  - Kabhi parent array aata hai: par[i] = node i ka parent, root ka -1.
    Tab: for i: if (par[i] != -1) adj[par[i]].push_back(i);
  - MST (Kruskal) ke liye edges ko seedha vector<array<int,3>> me rakho
    aur weight se sort karo.

  Run : clang++ -std=c++17 IO_13_Graph_Edges_Input.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int>>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});   // directed graph me ye line hata do
    }

    for (int u = 1; u <= n; u++) {
        cout << u << ":";
        for (auto [v, w] : adj[u]) cout << " " << v << "(" << w << ")";
        cout << "\n";
    }
    return 0;
}
