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

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> g;
vector<char> vis;

void dfs(int u) {
    vis[u] = 1;
    cout << u << " ";
    for (int v : g[u])
        if (!vis[v]) dfs(v);
}

int main() {
    int n, e, u, v;
    cin >> n >> e;
    g.resize(n + 1);
    vis.assign(n + 1, 0);
    while (e--) {
        cin >> u >> v;
        g[u].push_back(v);
    }
    for (auto &x : g) sort(x.begin(), x.end());
    cout << "DFS: ";
    dfs(1);
    cout << "\n";
    bool all = true;
    for (int i = 1; i <= n; i++)
        if (!vis[i]) {
            if (all) cout << "Unreachable:";
            all = false;
            cout << " " << i;
        }
    if (all) cout << "All Reachable";
    cout << "\n";
}
