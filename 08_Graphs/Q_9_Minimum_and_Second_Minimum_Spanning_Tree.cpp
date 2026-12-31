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

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MINIMUM AND SECOND MINIMUM SPANNING TREE
// ────────────────────────────────────────────────────────────────────────────
// 1) Kruskal: edges {w, u, v} sort, DSU se MST. MST ki edges adj_List me (tree),
//    baaki 'extra' me.
// 2) Har extra (u, v, w): tree me u se v path par w se CHHOTI sabse badi edge hatao,
//    naya cost = mst - best + w. Sabka minimum = second MST (na mile to -1).
// COMPLEX: Time O(M log M + M * N)  |  Space O(N + M)
// ════════════════════════════════════════════════════════════════════════════

// ── findParent: x ke group ka leader (path compression) ─────────────────────
//   1) parent[x] == x -> x leader
//   2) Warna parent[x] = findParent(parent[x])
int findParent(int x, vector<int> &parent) {
    return parent[x] == x ? x : parent[x] = findParent(parent[x], parent);
}

// ── unionSet: do groups jodo, pehle se same the to false ────────────────────
//   1) Dono ke leaders
//   2) Same -> false (cycle banti)
//   3) Chhota group bade ke neeche
bool unionSet(int a, int b, vector<int> &parent, vector<int> &sz) {
    a = findParent(a, parent);
    b = findParent(b, parent);
    if (a == b) {
        return false;
    }
    if (sz[a] < sz[b]) {
        swap(a, b);
    }
    parent[b] = a;
    sz[a] += sz[b];
    return true;
}

// ── walk: tree me u se target tak, w se chhoti sabse badi edge ──────────────
//   1) u == target -> path mila
//   2) Har (v, c) parent ke alawa: walk(v) true to c < w par best update
bool walk(int u, int par, int target, int w, int &best, unordered_map<int, list<pair<int, int>>> &adj_List) {
    if (u == target) {
        return true;
    }
    for (auto [v, c] : adj_List[u]) {
        if (v == par) {
            continue;
        }
        if (walk(v, u, target, w, best, adj_List)) {
            if (c < w) {
                best = max(best, c);
            }
            return true;
        }
    }
    return false;
}

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> e(m, vector<int>(3));          // {w, u, v}
    for (auto &x : e) {
        cin >> x[1] >> x[2] >> x[0];
    }
    sort(e.begin(), e.end());                          // weight se

    vector<int> parent(n + 1), sz(n + 1, 1);
    iota(parent.begin(), parent.end(), 0);
    unordered_map<int, list<pair<int, int>>> adj_List; // MST tree
    vector<vector<int>> extra;
    long long mst = 0;
    for (auto &x : e) {
        int w = x[0], u = x[1], v = x[2];
        if (unionSet(u, v, parent, sz)) {
            mst += w;
            adj_List[u].push_back({v, w});
            adj_List[v].push_back({u, w});
        } else {
            extra.push_back(x);
        }
    }

    long long second = LLONG_MAX;                      // har bachi edge ko tree ki ek edge se badlo
    for (auto &x : extra) {
        int best = INT_MIN;
        walk(x[1], 0, x[2], x[0], best, adj_List);
        if (best != INT_MIN) {
            second = min(second, mst - best + x[0]);
        }
    }
    cout << mst << " " << (second == LLONG_MAX ? -1 : second) << "\n";
    return 0;
}
