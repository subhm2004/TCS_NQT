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

#include <functional>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    int n, e, a, b;
    cin >> n >> e;
    vector<vector<int>> g(n + 1);
    vector<int> indeg(n + 1, 0);
    while (e--) {
        cin >> a >> b;
        g[a].push_back(b);
        indeg[b]++;
    }
    priority_queue<int, vector<int>, greater<int>> pq;
    vector<int> order;
    for (int i = 1; i <= n; i++)
        if (!indeg[i]) pq.push(i);
    while (!pq.empty()) {
        int u = pq.top();
        pq.pop();
        order.push_back(u);
        for (int v : g[u])
            if (--indeg[v] == 0) pq.push(v);
    }
    if ((int)order.size() < n)
        cout << "Impossible";
    else
        for (int x : order) cout << x << " ";
    cout << "\n";
}
