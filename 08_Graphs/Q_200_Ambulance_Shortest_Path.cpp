/*
============================================================================
  Q 200. Ambulance Shortest Path
============================================================================
  Topic    : Graphs | Medium
  Kahan se : Campusmonk Q49, Digital

  PROBLEM STATEMENT
  Find the shortest travel time from S to D in an undirected weighted road network with
  Dijkstra's algorithm. Print −1 if D cannot be reached.

  Input       : N M, then M lines U V W, then S D
  Output      : Shortest time
  Constraints : 1 ≤ N ≤ 1000, 1 ≤ M ≤ 10^4, 1 ≤ W ≤ 10^4

  Example 1
    Input:
      4 4
      1 2 10
      1 3 5
      3 2 3
      2 4 1
      1 4
    Output:
      9

  Example 2
    Input:
      3 1
      1 2 4
      1 3
    Output:
      -1

  HINGLISH ME SAMJHO
  Idea : Dijkstra: hamesha abhi tak ka sabse nazdeek node pehle kholo. Iske liye min-heap.

  Steps :
    1. dist[S] = 0, baaki infinity.
    2. Heap se (distance, node) nikaalo. Purani entry ho to skip.
    3. Neighbours ka distance chhota ho to update aur heap me push.

  Dhyan rakhna : priority_queue default max-heap hai, greater<> lagana mat bhoolna.

  Complexity : Time O(M log N)

  Run : g++ -std=c++17 Q_200_Ambulance_Shortest_Path.cpp -o main && ./main
============================================================================
*/

#include <functional>
#include <iostream>
#include <queue>
#include <utility>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int>>> g(n + 1);
    while (m--) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].push_back({v, w});
        g[v].push_back({u, w});
    }
    int S, D;
    cin >> S >> D;
    const long long INF = 1e18;
    vector<long long> dist(n + 1, INF);
    priority_queue<pair<long long, int>, vector<pair<long long, int>>,
                   greater<pair<long long, int>>>
        pq;
    dist[S] = 0;
    pq.push({0, S});
    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if (d > dist[u]) continue;  // purani entry
        for (auto [v, w] : g[u])
            if (d + w < dist[v]) {
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
    }
    cout << (dist[D] == INF ? -1 : dist[D]) << "\n";
}
