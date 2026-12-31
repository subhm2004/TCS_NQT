/*
============================================================================
  Q 202. Course Order (Topological Sort)
============================================================================
  Topic    : Graphs | Medium
  Kahan se : Campusmonk Q58, Digital

  PROBLEM STATEMENT
  Each pair A B means course A must come before B. Print a valid order of all courses, or
  Impossible if there is a cycle.

  Input       : N E, then E lines A B
  Output      : Any valid order, or "Impossible"
  Constraints : 1 ≤ N ≤ 100

  Example 1
    Input:
      4 3
      1 2
      1 3
      3 4
    Output:
      1 3 4 2

  Example 2
    Input:
      2 2
      1 2
      2 1
    Output:
      Impossible

  Note: Any valid order is accepted, for example 1 2 3 4.

  HINGLISH ME SAMJHO
  Idea : Kahn's algorithm: jis course ka koi prerequisite bacha nahi (indegree 0) use pehle
         lo.

  Steps :
    1. A → B edge, indeg[B]++.
    2. indegree 0 wale min-heap me.
    3. Course lo to uske aage walon ka indegree ghatao.
    4. Agar saare N course nahi nikle to cycle hai: Impossible.

  Dhyan rakhna : Kai sahi orders ho sakte hain, ye sabse chhota number pehle leta hai.

  Complexity : Time O((N + E) log N)

  Run : g++ -std=c++17 Q_202_Course_Order_Topological_Sort.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// COURSE ORDER — topological sort (Kahn's algorithm)
// ────────────────────────────────────────────────────────────────────────────
// adj_List[a] = jo courses a ke baad aate hain. indeg[v] = v se pehle kitne zaroori.
// indeg 0 wale ready. Ek lo, uske baad walon ka indeg--, 0 hua to ready.
// Saare nahi nikle -> cycle -> Impossible.
// Min-heap: kai ready hon to chhota number pehle.
// COMPLEX: Time O((V + E) log V)  |  Space O(V + E)
// ════════════════════════════════════════════════════════════════════════════

// ── topoSort: valid order, cycle ho to khaali ───────────────────────────────
//   1) indeg 0 wale pq me
//   2) Pop -> order, neighbours ka indeg--
//   3) order.size() < n -> cycle
vector<int> topoSort(int n, unordered_map<int, list<int>> &adj_List, vector<int> &indeg) {
    priority_queue<int, vector<int>, greater<int>> pq;
    vector<int> order;
    for (int i = 1; i <= n; i++) {
        if (!indeg[i]) {
            pq.push(i);
        }
    }
    while (!pq.empty()) {
        int u = pq.top();
        pq.pop();
        order.push_back(u);
        for (int v : adj_List[u]) {
            if (--indeg[v] == 0) {
                pq.push(v);
            }
        }
    }
    if ((int)order.size() < n) {
        return {};
    }
    return order;
}

int main() {
    int n, e;
    cin >> n >> e;
    unordered_map<int, list<int>> adj_List;
    vector<int> indeg(n + 1, 0);
    for (int i = 0; i < e; i++) {
        int a, b;
        cin >> a >> b;
        adj_List[a].push_back(b);                      // a pehle, b baad me
        indeg[b]++;
    }
    vector<int> order = topoSort(n, adj_List, indeg);
    if (order.empty()) {
        cout << "Impossible";
    } else {
        for (int x : order) {
            cout << x << " ";
        }
    }
    cout << "\n";
    return 0;
}
