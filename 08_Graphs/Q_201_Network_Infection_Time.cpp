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
    vector<int> dist(n + 1, -1);
    queue<int> q;
    q.push(1);
    dist[1] = 0;
    int last = 0;
    while (!q.empty()) {
        u = q.front();
        q.pop();
        last = dist[u];
        for (int w : g[u])
            if (dist[w] < 0) {
                dist[w] = dist[u] + 1;
                q.push(w);
            }
    }
    cout << "Infection Time: " << last << " seconds\n";
    bool all = true;
    for (int i = 1; i <= n; i++)
        if (dist[i] < 0) {
            if (all) cout << "Unreachable:";
            all = false;
            cout << " " << i;
        }
    if (all) cout << "All Infected";
    cout << "\n";
}
