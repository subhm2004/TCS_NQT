/*
============================================================================
  Q 204. Minimum Spanning Tree Cost
============================================================================
  Topic    : Graphs | Hard
  Kahan se : Campusmonk Q56, Digital

  PROBLEM STATEMENT
  Connect N cities with cable at the lowest total cost. The graph is connected. Use
  Kruskal's or Prim's algorithm.

  Input       : N E, then E lines U V W
  Output      : Total MST cost
  Constraints : 2 ≤ N ≤ 500

  Example 1
    Input:
      4 5
      1 2 10
      1 3 6
      1 4 5
      2 4 15
      3 4 4
    Output:
      19

  Example 2
    Input:
      5 6
      1 2 2
      2 3 3
      3 4 1
      4 5 7
      1 5 4
      2 4 3
    Output:
      10

  Note: Another March 2026 list repeats this question with the same sample and prints
        "Minimum Cost: 19".

  HINGLISH ME SAMJHO
  Idea : Prim: node 1 se tree shuru karo. Har baar wo sabse sasti edge lo jo tree ko kisi
         naye city se jode.

  Steps :
    1. Graph ko adj_List (unordered_map<int, list<pair<int,int>>>) me rakho.
    2. Min-heap me (weight, node). Pop kiya node pehle se tree me hai to skip.
    3. Naya node tree me lo, cost jodo, uske padosi heap me daalo.

  Dhyan rakhna : Heap me pehle weight rakho taaki sabse sasti edge upar aaye. Kruskal
                 (edges sort + DSU) bhi chalta hai, Q_9 me wahi use hua hai.

  Complexity : Time O(E log E)

  Run : g++ -std=c++17 Q_204_Minimum_Spanning_Tree_Cost.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MINIMUM SPANNING TREE COST — Prim's algorithm
// ────────────────────────────────────────────────────────────────────────────
// adj_List[u] = {(v, w)} — weighted, undirected.
// Node 1 se shuru. Min-heap me (weight, node): hamesha sabse sasti edge
// jo tree ko kisi NAYE node se jode. Node pehle se tree me ho to skip.
// Graph connected hai — saare nodes aa jayenge.
// COMPLEX: Time O(E log E)  |  Space O(V + E)
// ════════════════════════════════════════════════════════════════════════════

// ── primMST: MST ka total cost ──────────────────────────────────────────────
//   1) pq me (0, 1)
//   2) Pop (w, u): u tree me hai to skip
//   3) Warna u ko tree me lo, cost += w
//   4) u ke neighbours jo tree me nahi, pq me daalo
long long primMST(int n, unordered_map<int, list<pair<int, int>>> &adj_List) {
    vector<bool> inMST(n + 1, false);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;   // (weight, node)
    pq.push({0, 1});
    long long cost = 0;
    while (!pq.empty()) {
        auto [w, u] = pq.top();
        pq.pop();
        if (inMST[u]) {
            continue;                        // pehle se juda
        }
        inMST[u] = true;
        cost += w;
        for (auto [v, wt] : adj_List[u]) {
            if (!inMST[v]) {
                pq.push({wt, v});
            }
        }
    }
    return cost;
}

int main() {
    int n, m;
    cin >> n >> m;
    unordered_map<int, list<pair<int, int>>> adj_List;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj_List[u].push_back({v, w});
        adj_List[v].push_back({u, w});
    }
    cout << primMST(n, adj_List) << "\n";
    return 0;
}
