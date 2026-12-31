/*
============================================================================
  Q 239. Tree Path Additions, Final Values
============================================================================
  Topic    : Advanced Structures and Geometry | Hard
  Kahan se : Campusmonk Q100, Prime

  PROBLEM STATEMENT
  For each query (u, v, x), add x to every node on the path from u to v. After all queries,
  print the value of every node. Use LCA with a difference array on the tree.

  Input       : N Q, then N−1 edges, then Q lines u v x
  Output      : Final values of nodes 1 to N
  Constraints : 1 ≤ N, Q ≤ 10^5, all nodes start at 0

  Example 1
    Input:
      5 2
      1 2
      1 3
      2 4
      2 5
      1 4 5
      3 5 3
    Output:
      8 8 3 5 3

  Example 2
    Input:
      3 1
      1 2
      1 3
      2 2 4
    Output:
      0 4 0

  Note: Node 5 lies only on the path 3 → 5, so its final value is 3.

  HINGLISH ME SAMJHO
  Idea : Tree par difference array: path par x jodne ke liye sirf 4 jagah change karo, end
         me subtree sum lo.

  Steps :
    1. diff[u] += x, diff[v] += x.
    2. l = LCA(u, v): diff[l] -= x, diff[parent(l)] -= x.
    3. LCA binary lifting se: up[k][v] = v ka 2^k-wa ancestor.
    4. Neeche se upar jodte jao, har node ka subtree sum uski final value hai.

  Dhyan rakhna : LCA node path par ek hi baar aata hai, isliye uske parent se bhi ghatana
                 padta hai.

  Complexity : Time O((N + Q) log N)

  Run : g++ -std=c++17 Q_239_Tree_Path_Additions_Final_Values.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// TREE PATH ADDITIONS, FINAL VALUES — LCA + difference on tree
// ────────────────────────────────────────────────────────────────────────────
// Path u-v par x: diff[u] += x, diff[v] += x, diff[lca] -= x, diff[parent(lca)] -= x.
// End me har node ki value = uske subtree ka diff sum (bachche se parent me jodo).
// LCA binary lifting: up[k][v] = v ka 2^k wala ancestor.
// COMPLEX: Time O((N + Q) log N)  |  Space O(N log N)
// ════════════════════════════════════════════════════════════════════════════

int LOG;
vector<vector<int>> up;
vector<int> dep;

// ── lca: u aur v ka lowest common ancestor ──────────────────────────────────
//   1) Gehre ko upar laao barabar depth tak
//   2) Same -> wahi
//   3) Dono saath upar jab tak ancestors alag, phir parent
int lca(int u, int v) {
    if (dep[u] < dep[v]) {
        swap(u, v);
    }
    for (int k = LOG - 1; k >= 0; k--) {
        if (dep[u] - dep[v] >= (1 << k)) {
            u = up[k][u];
        }
    }
    if (u == v) {
        return u;
    }
    for (int k = LOG - 1; k >= 0; k--) {
        if (up[k][u] != up[k][v]) {
            u = up[k][u];
            v = up[k][v];
        }
    }
    return up[0][u];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    unordered_map<int, list<int>> adj_List;
    for (int i = 1; i < n; i++) {
        int u, v;
        cin >> u >> v;
        adj_List[u].push_back(v);
        adj_List[v].push_back(u);
    }
    LOG = 1;
    while ((1 << LOG) <= n) {
        LOG++;
    }
    up.assign(LOG, vector<int>(n + 1, 0));
    dep.assign(n + 1, 0);
    vector<int> order = {1};                           // BFS order
    for (int i = 0; i < (int)order.size(); i++) {
        int u = order[i];
        for (int v : adj_List[u]) {
            if (v != up[0][u]) {
                up[0][v] = u;
                dep[v] = dep[u] + 1;
                order.push_back(v);
            }
        }
    }
    for (int k = 1; k < LOG; k++) {
        for (int v = 1; v <= n; v++) {
            up[k][v] = up[k - 1][up[k - 1][v]];
        }
    }

    vector<long long> diff(n + 1, 0);
    while (q--) {
        int u, v;
        long long x;
        cin >> u >> v >> x;
        int l = lca(u, v);
        diff[u] += x;
        diff[v] += x;
        diff[l] -= x;
        diff[up[0][l]] -= x;                           // root ka parent 0 — bekaar index
    }
    for (int i = n - 1; i > 0; i--) {
        diff[up[0][order[i]]] += diff[order[i]];   // bachche se parent
    }
    for (int i = 1; i <= n; i++) {
        cout << diff[i] << " ";
    }
    return 0;
}
