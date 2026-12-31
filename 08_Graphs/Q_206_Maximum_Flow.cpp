/*
============================================================================
  Q 206. Maximum Flow
============================================================================
  Topic    : Graphs | Hard
  Kahan se : Campusmonk Q74, Prime

  PROBLEM STATEMENT
  Each directed edge has a capacity. Find the maximum flow from node 1 to node N with
  Ford-Fulkerson.

  Input       : N E, then E lines U V C
  Output      : Maximum flow
  Constraints : 2 ≤ N ≤ 50

  Example 1
    Input:
      6 9
      1 2 16
      1 3 13
      2 3 10
      2 4 12
      3 2 4
      3 5 14
      4 3 9
      4 6 20
      5 6 4
    Output:
      16

  Example 2
    Input:
      6 10
      1 2 16
      1 3 13
      2 3 10
      2 4 12
      3 2 4
      3 5 14
      4 3 9
      4 6 20
      5 6 4
      5 4 7
    Output:
      23

  Note: The value 23 belongs to the textbook network that also has an edge 5 → 4 with
        capacity 7. The source left that edge out. It is included in the second test.

  HINGLISH ME SAMJHO
  Idea : Edmonds-Karp (Ford-Fulkerson + BFS): jab tak source se sink tak koi raasta bacha
         hai, usme jitna paani ja sake bhejo.

  Steps :
    1. cap[u][v] me bachi hui capacity.
    2. BFS se raasta aur parent.
    3. Raaste ki sabse chhoti capacity = bottleneck.
    4. Aage wali cap ghatao, ulti wali badhao, taaki baad me decision badal sake.

  Dhyan rakhna : Same edge do baar aa sakti hai, isliye += karo.

  Complexity : Time O(V·E²)

  Run : g++ -std=c++17 Q_206_Maximum_Flow.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MAXIMUM FLOW — Edmonds-Karp (Ford-Fulkerson + BFS)
// ────────────────────────────────────────────────────────────────────────────
// cap[u][v] = bachi capacity. adj_List[u] = u ke padosi (dono disha, residual ke liye).
// BFS se 1 se N tak raasta jisme har edge cap > 0.
// Bottleneck = raaste ki sabse kam cap. Aage ghatao, ulti badhao.
// Raasta na mile to ruko.
// COMPLEX: Time O(V * E^2)  |  Space O(V^2)
// ════════════════════════════════════════════════════════════════════════════

// ── bfsPath: 1 se n tak raasta, par[] bharo ─────────────────────────────────
//   1) par[1] = 1 (visited), queue
//   2) Padosi v: unvisited aur cap > 0 -> par[v] = u
//   3) par[n] != 0 -> raasta mila
bool bfsPath(int n, unordered_map<int, list<int>> &adj_List, vector<vector<long long>> &cap, vector<int> &par) {
    par.assign(n + 1, 0);
    par[1] = 1;
    queue<int> q;
    q.push(1);
    while (!q.empty() && !par[n]) {
        int u = q.front();
        q.pop();
        for (int v : adj_List[u]) {
            if (!par[v] && cap[u][v] > 0) {
                par[v] = u;
                q.push(v);
            }
        }
    }
    return par[n] != 0;
}

// ── maxFlow: kul flow ───────────────────────────────────────────────────────
//   1) Jab tak raasta: bottleneck nikaalo
//   2) cap[par][v] -= f, cap[v][par] += f
long long maxFlow(int n, unordered_map<int, list<int>> &adj_List, vector<vector<long long>> &cap) {
    long long flow = 0;
    vector<int> par;
    while (bfsPath(n, adj_List, cap, par)) {
        long long f = LLONG_MAX;
        for (int v = n; v != 1; v = par[v]) {
            f = min(f, cap[par[v]][v]);
        }
        for (int v = n; v != 1; v = par[v]) {
            cap[par[v]][v] -= f;                       // aage ki capacity kam
            cap[v][par[v]] += f;                       // ulti (residual) zyada
        }
        flow += f;
    }
    return flow;
}

int main() {
    int n, e;
    cin >> n >> e;
    vector<vector<long long>> cap(n + 1, vector<long long>(n + 1, 0));
    unordered_map<int, list<int>> adj_List;
    for (int i = 0; i < e; i++) {
        int u, v;
        long long c;
        cin >> u >> v >> c;
        if (cap[u][v] == 0 && cap[v][u] == 0) {        // pehli baar ye pair — dono taraf padosi
            adj_List[u].push_back(v);
            adj_List[v].push_back(u);
        }
        cap[u][v] += c;                                // same edge dobara: capacity jodo
    }
    cout << maxFlow(n, adj_List, cap) << "\n";
    return 0;
}
