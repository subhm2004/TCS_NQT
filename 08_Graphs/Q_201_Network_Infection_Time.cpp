/*
============================================================================
  Q 201. Network Infection Time
============================================================================
  Topic    : Graphs | Medium
  Kahan se : Campusmonk Q54, Digital

  PROBLEM STATEMENT
  A virus starts at node 1 and spreads to all neighbours every second. Print the time until
  every reachable node is infected, then the unreachable nodes or All Infected.

  Input       : N E, then E lines U V
  Output      : Infection Time: T seconds, then the status
  Constraints : 1 ≤ N ≤ 1000, undirected

  Example 1
    Input:
      5 4
      1 2
      1 3
      2 4
      3 5
    Output:
      Infection Time: 2 seconds
      All Infected

  Example 2
    Input:
      5 2
      1 2
      2 3
    Output:
      Infection Time: 2 seconds
      Unreachable: 4 5

  HINGLISH ME SAMJHO
  Idea : BFS ka level hi time hai. Sabse door wale node ka distance answer.

  Steps :
    1. dist[1] = 0, neighbours dist + 1.
    2. Jinka dist -1 raha wo unreachable.

  Dhyan rakhna : Time sirf reachable nodes ka maximum hai.

  Complexity : Time O(N + E)

  Run : g++ -std=c++17 Q_201_Network_Infection_Time.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// NETWORK INFECTION TIME — BFS levels
// ────────────────────────────────────────────────────────────────────────────
// Har second virus sab neighbours tak — ye seedha BFS hai.
// dist[v] = kitne second me infect (-1 = kabhi nahi).
// BFS me aakhri pop hone wale ka dist = total time.
// COMPLEX: Time O(V + E)  |  Space O(V + E)
// ════════════════════════════════════════════════════════════════════════════

// ── spread: src se BFS, dist bharo, total time lautao ───────────────────────
//   1) dist[src] = 0, queue me
//   2) Pop: last = dist[u]
//   3) Uninfected neighbour: dist = dist[u] + 1, push
int spread(int src, unordered_map<int, list<int>> &adj_List, vector<int> &dist) {
    queue<int> q;
    q.push(src);
    dist[src] = 0;
    int last = 0;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        last = dist[u];                                // BFS me dist badhta hi hai
        for (int v : adj_List[u]) {
            if (dist[v] < 0) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    return last;
}

int main() {
    int n, e;
    cin >> n >> e;
    unordered_map<int, list<int>> adj_List;
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        adj_List[u].push_back(v);
        adj_List[v].push_back(u);
    }
    vector<int> dist(n + 1, -1);
    cout << "Infection Time: " << spread(1, adj_List, dist) << " seconds\n";
    bool all = true;
    for (int i = 1; i <= n; i++) {
        if (dist[i] < 0) {
            if (all) {
                cout << "Unreachable:";
            }
            all = false;
            cout << " " << i;
        }
    }
    if (all) {
        cout << "All Infected";
    }
    cout << "\n";
    return 0;
}
