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

#include <algorithm>
#include <climits>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    int n, e;
    cin >> n >> e;
    vector<vector<long long>> cap(n + 1, vector<long long>(n + 1, 0));
    while (e--) {
        int u, v;
        long long c;
        cin >> u >> v >> c;
        cap[u][v] += c;
    }
    long long flow = 0;
    while (true) {
        vector<int> par(n + 1, 0);
        par[1] = 1;
        queue<int> q;
        q.push(1);
        while (!q.empty() && !par[n]) {
            int u = q.front();
            q.pop();
            for (int v = 1; v <= n; v++)
                if (!par[v] && cap[u][v] > 0) {
                    par[v] = u;
                    q.push(v);
                }
        }
        if (!par[n]) break;  // ab koi raasta nahi
        long long f = LLONG_MAX;
        for (int v = n; v != 1; v = par[v]) f = min(f, cap[par[v]][v]);
        for (int v = n; v != 1; v = par[v]) {
            cap[par[v]][v] -= f;
            cap[v][par[v]] += f;
        }
        flow += f;
    }
    cout << flow << "\n";
}
