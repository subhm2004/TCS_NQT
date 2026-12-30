/*
============================================================================
  Q 204. Minimum Spanning Tree Cost
============================================================================
  Topic    : Graphs | Hard
  Kahan se : Campusmonk Q56, Digital

  PROBLEM STATEMENT
  Connect N cities with cable at the lowest total cost. The graph is connected. Use
  Kruskal's or Prim's algorithm.

  Input       : N E, then E lines U V W
  Output      : Total MST cost
  Constraints : 2 ≤ N ≤ 500

  Example 1
    Input:
      4 5
      1 2 10
      1 3 6
      1 4 5
      2 4 15
      3 4 4
    Output:
      19

  Example 2
    Input:
      5 6
      1 2 2
      2 3 3
      3 4 1
      4 5 7
      1 5 4
      2 4 3
    Output:
      10

  Note: Another March 2026 list repeats this question with the same sample and prints
        "Minimum Cost: 19".

  HINGLISH ME SAMJHO
  Idea : Kruskal: edges ko weight ke hisaab se sort karo, sabse sasti pehle lo, bas cycle
         nahi banni chahiye.

  Steps :
    1. DSU batata hai ki dono cities pehle se judi hain ya nahi.
    2. unite true de to edge lo aur cost jodo.
    3. N-1 edges lagte hi tree poora.

  Dhyan rakhna : Edge ko {w, u, v} me rakho taaki sort weight se ho.

  Complexity : Time O(E log E)

  Run : g++ -std=c++17 Q_204_Minimum_Spanning_Tree_Cost.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <array>
#include <iostream>
#include <numeric>
#include <vector>
using namespace std;

class DSU {
    vector<int> parent, size;

public:
    DSU(int n) : parent(n + 1), size(n + 1, 1) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        return parent[x] == x ? x : parent[x] = find(parent[x]);
    }

    bool unite(int a, int b) {
        a = find(a), b = find(b);
        if (a == b) return false;
        if (size[a] < size[b]) swap(a, b);
        parent[b] = a;
        size[a] += size[b];
        return true;
    }
};

int main() {
    int n, m;
    cin >> n >> m;
    vector<array<int, 3>> e(m);
    for (auto &[w, u, v] : e) cin >> u >> v >> w;
    sort(e.begin(), e.end());
    DSU d(n);
    long long cost = 0;
    for (auto &[w, u, v] : e)
        if (d.unite(u, v)) cost += w;
    cout << cost << "\n";
}
