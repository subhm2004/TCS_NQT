/*
============================================================================
  Q 198. BFS From Department 1
============================================================================
  Topic    : Graphs | Medium
  Kahan se : Campusmonk Q41, Digital

  PROBLEM STATEMENT
  Print the breadth-first order of an undirected graph starting from node 1. Visit
  neighbours in increasing order.

  Input       : N E, then E lines U V
  Output      : BFS order
  Constraints : 1 ≤ N ≤ 100, the graph may be disconnected

  Example 1
    Input:
      6 5
      1 2
      1 3
      2 4
      3 5
      4 6
    Output:
      1 2 3 4 5 6

  Example 2
    Input:
      4 3
      1 4
      4 2
      2 1
    Output:
      1 2 4

  HINGLISH ME SAMJHO
  Idea : BFS level by level chalta hai, queue use hoti hai.

  Steps :
    1. Adjacency list banao, undirected hai to dono taraf edge.
    2. Neighbours sort karo taaki chhota number pehle aaye.
    3. Node ko queue me daalte waqt hi visited mark karo.

  Dhyan rakhna : Pop karte waqt visited karoge to ek node do baar queue me aa sakta hai.

  Complexity : Time O(N + E log E)

  Run : g++ -std=c++17 Q_198_BFS_From_Department_1.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// BFS FROM DEPARTMENT 1 — undirected, neighbours chhote se bade
// ────────────────────────────────────────────────────────────────────────────
// adj_List[u] = u ke neighbours (unweighted — list<int>).
// Har list sort karo taaki chhota neighbour pehle aaye.
// Queue + visited: push karte waqt visited mark (pop par nahi).
// COMPLEX: Time O(V + E log E)  |  Space O(V + E)
// ════════════════════════════════════════════════════════════════════════════

// ── bfs: src se level-order traversal ───────────────────────────────────────
//   1) src visited, queue me
//   2) front pop, order me daalo
//   3) Unvisited neighbours: visited + push
vector<int> bfs(int n, unordered_map<int, list<int>> &adj_List, int src) {
    vector<int> order;
    vector<bool> vis(n + 1, false);
    queue<int> q;
    q.push(src);
    vis[src] = true;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        order.push_back(u);
        for (int v : adj_List[u]) {
            if (!vis[v]) {
                vis[v] = true;                         // push par hi visited
                q.push(v);
            }
        }
    }
    return order;
}

int main() {
    int n, e;
    cin >> n >> e;
    unordered_map<int, list<int>> adj_List;
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        adj_List[u].push_back(v);
        adj_List[v].push_back(u);                      // undirected
    }
    for (auto &it : adj_List) {
        it.second.sort();        // chhota neighbour pehle
    }
    for (int x : bfs(n, adj_List, 1)) {
        cout << x << " ";
    }
    return 0;
}
