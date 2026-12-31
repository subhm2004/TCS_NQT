/*
============================================================================
  Q 232. Range Sum With Updates
============================================================================
  Topic    : Advanced Structures and Geometry | Hard
  Kahan se : Campusmonk Q72, Prime

  PROBLEM STATEMENT
  ADD i x adds x to account i, and SUM l r prints the total from account l to r. Use a
  Fenwick tree.

  Input       : N Q, then N balances, then Q operations
  Output      : One line per SUM
  Constraints : 1 ≤ N, Q ≤ 10^6, 1-indexed

  Example 1
    Input:
      5 3
      1 2 3 4 5
      SUM 1 3
      ADD 2 5
      SUM 1 3
    Output:
      6
      11

  Example 2
    Input:
      3 2
      1 1 1
      ADD 3 -4
      SUM 1 3
    Output:
      -1

  HINGLISH ME SAMJHO
  Idea : Fenwick tree (BIT): har index i apne neeche ke i & -i elements ka sum rakhta hai.

  Steps :
    1. add(i, x): i ko i & -i se badhate jao.
    2. sum(i): i ko i & -i se ghatate jao.
    3. Range [l, r] = sum(r) - sum(l-1).

  Dhyan rakhna : Index 1 se shuru hota hai, 0 par infinite loop ban jayega.

  Complexity : Time O(log N) per operation

  Run : g++ -std=c++17 Q_232_Range_Sum_With_Updates.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// RANGE SUM WITH UPDATES — Fenwick tree (BIT)
// ────────────────────────────────────────────────────────────────────────────
// t[i] = ek range ka sum, range length = i ka lowest set bit (i & -i).
// add: i se upar i += i & -i. sum(1..i): i se neeche i -= i & -i.
// Range [l, r] = sum(r) - sum(l - 1).
// COMPLEX: Time O(log N) per op  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

// ── add: position i par x jodo ──────────────────────────────────────────────
void add(vector<long long> &t, int n, int i, long long x) {
    for (; i <= n; i += i & -i) {
        t[i] += x;
    }
}

// ── sum: 1 se i tak ka jod ──────────────────────────────────────────────────
long long sum(const vector<long long> &t, int i) {
    long long s = 0;
    for (; i > 0; i -= i & -i) {
        s += t[i];
    }
    return s;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    vector<long long> t(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        long long x;
        cin >> x;
        add(t, n, i, x);
    }
    while (q--) {
        string op;
        long long a, b;
        cin >> op >> a >> b;
        if (op == "ADD") {
            add(t, n, a, b);
        } else {
            cout << sum(t, b) - sum(t, a - 1) << "\n";
        }
    }
    return 0;
}
