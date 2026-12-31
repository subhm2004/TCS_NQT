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

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// AMBULANCE SHORTEST PATH — Dijkstra
// ────────────────────────────────────────────────────────────────────────────
// adj_List[u] = {(v, w)} — weighted, undirected.
// dist[S] = 0, min-heap se sabse chhota dist wala node nikaalo — wo pakka.
// Har neighbour: dist[u] + w < dist[v] -> update, heap me daalo.
// Heap ki purani (badi) entries skip.
// COMPLEX: Time O((V + E) log V)  |  Space O(V + E)
// ════════════════════════════════════════════════════════════════════════════

// ── dijkstra: src se har node ki shortest distance ──────────────────────────
//   1) dist = INF, dist[src] = 0, pq me (0, src)
//   2) Top nikaalo, d > dist[u] to purani entry — skip
//   3) Relax: d + w < dist[v] -> update + push
vector<long long> dijkstra(int n, unordered_map<int, list<pair<int, int>>> &adj_List, int src) {
    const long long INF = 1e18;
    vector<long long> dist(n + 1, INF);
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    dist[src] = 0;
    pq.push({0, src});
    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if (d > dist[u]) {
            continue;                     // purani entry
        }
        for (auto [v, w] : adj_List[u]) {
            if (d + w < dist[v]) {
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
}

int main() {
    int n, m;
    cin >> n >> m;
    unordered_map<int, list<pair<int, int>>> adj_List;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj_List[u].push_back({v, w});
        adj_List[v].push_back({u, w});                 // undirected road
    }
    int S, D;
    cin >> S >> D;
    vector<long long> dist = dijkstra(n, adj_List, S);
    cout << (dist[D] == (long long)1e18 ? -1 : dist[D]) << "\n";
    return 0;
}
