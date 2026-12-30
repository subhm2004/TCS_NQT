/*
============================================================================
  Q 9. Minimum and Second Minimum Spanning Tree
============================================================================
  Topic    : Graphs | Hard
  Kahan se : 20 Mar 2026, Shift 2

  PROBLEM STATEMENT
  Cities are joined by weighted two-way connections, and the graph is connected. Find the
  weight of the minimum spanning tree. Then find the second minimum: the smallest
  spanning-tree weight that is strictly greater than the MST weight.

  Input       : N M, then M lines u v w
  Output      : Two integers: MST weight and second MST weight
  Constraints : 1 ≤ N ≤ 100, 1 ≤ M ≤ 1000

  Example 1
    Input:
      4 5
      1 2 1
      1 3 2
      2 3 1
      2 4 3
      3 4 4
    Output:
      5 6

  Example 2
    Input:
      3 3
      1 2 1
      2 3 2
      1 3 3
    Output:
      3 4

  Note: Strictly greater matters: a different tree with the same weight does not count. The
        report does not say what to print when no second tree exists.

  HINGLISH ME SAMJHO
  Idea : Pehle Kruskal se MST banao. Second MST hamesha MST me sirf ek edge badal ke milta
         hai.

  Steps :
    1. Edges sort karo, DSU se MST banao, tree ko adjacency list me rakho, bachi edges
       'extra' me.
    2. Har extra edge (u, v, w) ke liye: tree me u se v ke path par w se chhoti sabse badi
       edge dhoondo.
    3. Naya cost = mst - best + w, inka minimum second MST.
    4. Sample: MST 5, edge 3-4 (4) ko 2-4 (3) ki jagah rakha to 6.

  Dhyan rakhna : Second strictly bada chahiye, isliye path ki edge w ke barabar ho to use
                 mat lo. Koi na mile to -1 print hota hai, ye is sheet ki assumption hai.

  Complexity : Time O(M log M + M·N), space O(N + M)

  Run : g++ -std=c++17 Q_9_Minimum_and_Second_Minimum_Spanning_Tree.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <array>
#include <climits>
#include <iostream>
#include <numeric>
#include <utility>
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

vector<vector<pair<int, int>>> tree;

// u se target tak ke path par w se chhoti sabse badi edge
bool walk(int u, int par, int target, int w, int &best) {
    if (u == target) return true;
    for (auto [v, c] : tree[u]) {
        if (v == par) continue;
        if (walk(v, u, target, w, best)) {
            if (c < w) best = max(best, c);
            return true;
        }
    }
    return false;
}

int main() {
    int n, m;
    cin >> n >> m;
    vector<array<int, 3>> e(m);
    for (auto &[w, u, v] : e) cin >> u >> v >> w;
    sort(e.begin(), e.end());

    DSU dsu(n);
    tree.resize(n + 1);
    vector<array<int, 3>> extra;
    long long mst = 0;
    for (auto &[w, u, v] : e) {
        if (dsu.unite(u, v)) {
            mst += w;
            tree[u].push_back({v, w});
            tree[v].push_back({u, w});
        } else
            extra.push_back({w, u, v});
    }

    // har bachi edge ko tree ki ek chhoti edge se badlo
    long long second = LLONG_MAX;
    for (auto &[w, u, v] : extra) {
        int best = INT_MIN;
        walk(u, 0, v, w, best);
        if (best != INT_MIN) second = min(second, mst - best + w);
    }
    cout << mst << " " << (second == LLONG_MAX ? -1 : second) << "\n";
}
