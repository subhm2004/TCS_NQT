/*
============================================================================
  Q 199. Drone Delivery DFS
============================================================================
  Topic    : Graphs | Medium
  Kahan se : Campusmonk Q44, Digital

  PROBLEM STATEMENT
  Print the depth-first order of a directed graph from node 1, taking neighbours in
  increasing order. Then list the unreachable nodes, or print All Reachable.

  Input       : N E, then E lines U V (U → V)
  Output      : DFS: order, then Unreachable: nodes or All Reachable
  Constraints : 1 ≤ N ≤ 100

  Example 1
    Input:
      5 4
      1 2
      1 3
      2 4
      3 5
    Output:
      DFS: 1 2 4 3 5
      All Reachable

  Example 2
    Input:
      4 2
      1 2
      3 4
    Output:
      DFS: 1 2
      Unreachable: 3 4

  HINGLISH ME SAMJHO
  Idea : DFS ek raaste par jitna gehra ja sake jata hai, phir wapas aata hai.

  Steps :
    1. Directed graph hai, edge sirf U se V.
    2. Neighbours sorted order me visit karo.
    3. Jo node visit nahi hue wo unreachable.

  Dhyan rakhna : Output me pehli line 'DFS: ' se shuru honi chahiye.

  Complexity : Time O(N + E log E)

  Run : g++ -std=c++17 Q_199_Drone_Delivery_DFS.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// DRONE DELIVERY DFS — directed, phir unreachable nodes
// ────────────────────────────────────────────────────────────────────────────
// adj_List[u] = u se jaane wale (directed, unweighted).
// DFS: ek raaste par jitna gehra ja sako, phir laut ke agla — recursion = stack.
// DFS ke baad jo visited nahi, wo unreachable.
// COMPLEX: Time O(V + E log E)  |  Space O(V + E)
// ════════════════════════════════════════════════════════════════════════════

// ── dfs: u visit karo, order me daalo, unvisited neighbours par jao ─────────
//   1) vis[u] = true, order me push
//   2) Har v: unvisited to dfs(v)
void dfs(int u, unordered_map<int, list<int>> &adj_List, vector<bool> &vis, vector<int> &order) {
    vis[u] = true;
    order.push_back(u);
    for (int v : adj_List[u]) {
        if (!vis[v]) {
            dfs(v, adj_List, vis, order);
        }
    }
}

int main() {
    int n, e;
    cin >> n >> e;
    unordered_map<int, list<int>> adj_List;
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        adj_List[u].push_back(v);                      // directed: sirf u -> v
    }
    for (auto &it : adj_List) {
        it.second.sort();
    }

    vector<bool> vis(n + 1, false);
    vector<int> order;
    dfs(1, adj_List, vis, order);
    cout << "DFS: ";
    for (int x : order) {
        cout << x << " ";
    }
    cout << "\n";

    bool all = true;
    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            if (all) {
                cout << "Unreachable:";
            }
            all = false;
            cout << " " << i;
        }
    }
    if (all) {
        cout << "All Reachable";
    }
    cout << "\n";
    return 0;
}
