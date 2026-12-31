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
  - Adjacency list (weighted):
        unordered_map<int, list<pair<int,int>>> adj_List;   // adj_List[u] = {(v, w)}
    Unweighted ho to pair hata do:
        unordered_map<int, list<int>> adj_List;
    Map hai, isliye nodes 0 se ho ya 1 se, size ki tension nahi.
  - Undirected: dono taraf push karo, adj_List[u] aur adj_List[v].
    Directed: sirf adj_List[u].
  - Neighbours chhote se bade chahiye (BFS/DFS order): har list ko .sort() karo.
  - Tree ka input aksar N-1 edges me aata hai (M nahi diya hota).
  - Kabhi parent array aata hai: par[i] = node i ka parent, root ka -1.
    Tab: for i: if (par[i] != -1) { adj_List[par[i]].push_back(i); }
  - MST (Kruskal) ke liye edges ko vector<vector<int>> me {w, u, v} rakho aur sort
    karo (weight pehle, isliye seedha sort ho jata hai).

  Run : clang++ -std=c++17 IO_13_Graph_Edges_Input.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <list>
#include <unordered_map>
#include <utility>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    unordered_map<int, list<pair<int, int>>> adj_List;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj_List[u].push_back({v, w});
        adj_List[v].push_back({u, w});   // directed graph me ye line hata do
    }

    for (int u = 1; u <= n; u++) {
        cout << u << ":";
        for (auto [v, w] : adj_List[u]) {
            cout << " " << v << "(" << w << ")";
        }
        cout << "\n";
    }
    return 0;
}
