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

#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    int n, e, u, v;
    cin >> n >> e;
    vector<vector<int>> g(n + 1);
    while (e--) {
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    for (auto &x : g) sort(x.begin(), x.end());
    vector<char> vis(n + 1, 0);
    queue<int> q;
    q.push(1);
    vis[1] = 1;
    while (!q.empty()) {
        u = q.front();
        q.pop();
        cout << u << " ";
        for (int w : g[u])
            if (!vis[w]) {
                vis[w] = 1;
                q.push(w);
            }
    }
}
