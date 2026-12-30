/*
============================================================================
  Q 236. Tree Path Updates and Maximum
============================================================================
  Topic    : Advanced Structures and Geometry | Hard
  Kahan se : Campusmonk Q97, Prime

  PROBLEM STATEMENT
  On a tree, UPDATE u v x adds x to every node on the path from u to v, and QUERY u v prints
  the largest value on that path. Use heavy-light decomposition.

  Input       : N Q, then N values, then N−1 edges, then Q operations
  Output      : One line per QUERY
  Constraints : 1 ≤ N, Q ≤ 10^5

  Example 1
    Input:
      5 3
      1 2 3 4 5
      1 2
      1 3
      2 4
      2 5
      QUERY 4 5
      UPDATE 1 3 10
      QUERY 1 3
    Output:
      5
      13

  Example 2
    Input:
      2 1
      6 4
      1 2
      QUERY 2 2
    Output:
      4

  HINGLISH ME SAMJHO
  Idea : Heavy-Light Decomposition: tree ko chains me todo taaki koi bhi path sirf O(log N)
         chains se guzre. Har chain segment tree me lagatar jagah leti hai.

  Steps :
    1. DFS 1: size, depth, parent aur sabse bada (heavy) child.
    2. DFS 2: har node ko position aur chain ka head do, heavy child pehle.
    3. Path u-v: jiska head zyada gehra ho uski chain process karke upar kudo, jab tak dono
       same chain me na aa jayein.
    4. Segment tree me range add (lazy) aur range max.

  Dhyan rakhna : Yahan lazy ko push nahi kiya, mx[node] me us node ka add pehle se juda hua
                 hai.

  Complexity : Time O(log² N) per query

  Run : g++ -std=c++17 Q_236_Tree_Path_Updates_and_Maximum.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <climits>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int n;
vector<vector<int>> g;
vector<int> par, dep, sz, heavy, head_, pos_;
vector<long long> mx, lz, val, base_;

void build(int k, int l, int r) {
    if (l == r) {
        mx[k] = base_[l];
        return;
    }
    int m = (l + r) / 2;
    build(2 * k, l, m);
    build(2 * k + 1, m + 1, r);
    mx[k] = max(mx[2 * k], mx[2 * k + 1]);
}

void add(int k, int l, int r, int a, int b, long long x) {
    if (b < l || r < a) return;
    if (a <= l && r <= b) {
        mx[k] += x;
        lz[k] += x;
        return;
    }
    int m = (l + r) / 2;
    add(2 * k, l, m, a, b, x);
    add(2 * k + 1, m + 1, r, a, b, x);
    mx[k] = max(mx[2 * k], mx[2 * k + 1]) + lz[k];
}

long long ask(int k, int l, int r, int a, int b) {
    if (b < l || r < a) return LLONG_MIN / 2;
    if (a <= l && r <= b) return mx[k];
    int m = (l + r) / 2;
    return max(ask(2 * k, l, m, a, b), ask(2 * k + 1, m + 1, r, a, b)) + lz[k];
}

template <class F>
void path(int u, int v, F f) {
    while (head_[u] != head_[v]) {
        if (dep[head_[u]] < dep[head_[v]]) swap(u, v);
        f(pos_[head_[u]], pos_[u]);
        u = par[head_[u]];
    }
    if (dep[u] > dep[v]) swap(u, v);
    f(pos_[u], pos_[v]);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int q;
    cin >> n >> q;
    g.resize(n + 1);
    val.resize(n + 1);
    par.assign(n + 1, 0);
    dep = sz = heavy = head_ = pos_ = par;
    for (int i = 1; i <= n; i++) cin >> val[i];
    for (int i = 1; i < n; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    vector<int> order = {1};  // BFS order, recursion se bachne ke liye
    for (int i = 0; i < (int)order.size(); i++) {
        int u = order[i];
        for (int v : g[u])
            if (v != par[u]) {
                par[v] = u;
                dep[v] = dep[u] + 1;
                order.push_back(v);
            }
    }
    for (int i = n - 1; i >= 0; i--) {
        int u = order[i];
        sz[u]++;
        int p = par[u];
        sz[p] += sz[u];
        if (!heavy[p] || sz[u] > sz[heavy[p]]) heavy[p] = u;
    }
    int cur = 0;
    for (int u : order)
        if (u == 1 || heavy[par[u]] != u)
            for (int v = u; v; v = heavy[v]) {
                head_[v] = u;
                pos_[v] = cur++;
            }
    base_.resize(n);
    for (int i = 1; i <= n; i++) base_[pos_[i]] = val[i];
    mx.assign(4 * n, 0);
    lz.assign(4 * n, 0);
    build(1, 0, n - 1);
    while (q--) {
        string op;
        int u, v;
        cin >> op >> u >> v;
        if (op == "UPDATE") {
            long long x;
            cin >> x;
            path(u, v, [&](int a, int b) { add(1, 0, n - 1, a, b, x); });
        } else {
            long long best = LLONG_MIN;
            path(u, v, [&](int a, int b) { best = max(best, ask(1, 0, n - 1, a, b)); });
            cout << best << "\n";
        }
    }
}
