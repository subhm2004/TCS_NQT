/*
============================================================================
  Q 237. Versioned Range Minimum
============================================================================
  Topic    : Advanced Structures and Geometry | Hard
  Kahan se : Campusmonk Q98, Prime

  PROBLEM STATEMENT
  UPDATE i x creates a new version of the array from the latest one with index i set to x.
  QUERY v l r prints the minimum of positions l to r in version v. Use a persistent segment
  tree.

  Input       : N Q, then version 0, then Q operations
  Output      : One line per QUERY
  Constraints : 1 ≤ N ≤ 10^5, 1 ≤ Q ≤ 10^4

  Example 1
    Input:
      4 4
      1 3 5 7
      QUERY 0 1 4
      UPDATE 2 10
      QUERY 0 1 4
      QUERY 1 1 4
    Output:
      1
      1
      1

  Example 2
    Input:
      3 3
      4 2 6
      UPDATE 2 9
      QUERY 1 1 3
      QUERY 0 1 3
    Output:
      4
      2

  Note: Version 1 is 1 10 5 7, and its minimum is still 1.

  HINGLISH ME SAMJHO
  Idea : Persistent segment tree: update par poora tree copy nahi hota, sirf root se leaf
         tak ke log N naye nodes bante hain. Baaki purane version se share hote hain.

  Steps :
    1. Har version ka root alag save karo.
    2. UPDATE: last root se naya root.
    3. QUERY v l r: root[v] se normal minimum query.

  Dhyan rakhna : Purane node ko kabhi change mat karna, hamesha naya node banao.

  Complexity : Time O(log N) per operation

  Run : g++ -std=c++17 Q_237_Versioned_Range_Minimum.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// VERSIONED RANGE MINIMUM — persistent segment tree
// ────────────────────────────────────────────────────────────────────────────
// Update par poora tree copy nahi — sirf root se leaf tak ke ~log N naye nodes.
// Baaki nodes purane version se share. root[v] = version v ka root.
// Nodes ek vector me, bachche index se (l, r).
// COMPLEX: Time O(log N) per op  |  Space O(N + Q log N)
// ════════════════════════════════════════════════════════════════════════════

struct Node {
    int l, r;                                          // bachchon ke index
    long long mn;
};
vector<Node> t;

// ── build: version 0, naye node ka index ────────────────────────────────────
int build(int l, int r, const vector<long long> &a) {
    if (l == r) {
        t.push_back({0, 0, a[l]});
        return t.size() - 1;
    }
    int m = (l + r) / 2, x = build(l, m, a), y = build(m + 1, r, a);
    t.push_back({x, y, min(t[x].mn, t[y].mn)});
    return t.size() - 1;
}

// ── update: purane k se naya version, position i = v ────────────────────────
//   1) Leaf -> naya node
//   2) Jis taraf i hai wahi bachcha naya, doosra purana share
int update(int k, int l, int r, int i, long long v) {
    if (l == r) {
        t.push_back({0, 0, v});
        return t.size() - 1;
    }
    int m = (l + r) / 2, x = t[k].l, y = t[k].r;
    if (i <= m) {
        x = update(x, l, m, i, v);
    } else {
        y = update(y, m + 1, r, i, v);
    }
    t.push_back({x, y, min(t[x].mn, t[y].mn)});
    return t.size() - 1;
}

// ── ask: version root k me [p, q] ka min ────────────────────────────────────
long long ask(int k, int l, int r, int p, int q) {
    if (q < l || r < p) {
        return LLONG_MAX;
    }
    if (p <= l && r <= q) {
        return t[k].mn;
    }
    int m = (l + r) / 2;
    return min(ask(t[k].l, l, m, p, q), ask(t[k].r, m + 1, r, p, q));
}

int main() {
    int n, q;
    cin >> n >> q;
    vector<long long> a(n);
    for (auto &x : a) {
        cin >> x;
    }
    vector<int> root = {build(0, n - 1, a)};
    while (q--) {
        string op;
        cin >> op;
        if (op == "UPDATE") {
            int i;
            long long x;
            cin >> i >> x;
            root.push_back(update(root.back(), 0, n - 1, i - 1, x));   // latest se naya
        } else {
            int v, l, r;
            cin >> v >> l >> r;
            cout << ask(root[v], 0, n - 1, l - 1, r - 1) << "\n";
        }
    }
    return 0;
}
