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

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int n;
vector<long long> t;

void add(int i, long long x) {
    for (; i <= n; i += i & -i) t[i] += x;
}

long long sum(int i) {
    long long s = 0;
    for (; i > 0; i -= i & -i) s += t[i];
    return s;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int q;
    cin >> n >> q;
    t.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        long long x;
        cin >> x;
        add(i, x);
    }
    while (q--) {
        string op;
        long long a, b;
        cin >> op >> a >> b;
        if (op == "ADD")
            add(a, b);
        else
            cout << sum(b) - sum(a - 1) << "\n";
    }
}
