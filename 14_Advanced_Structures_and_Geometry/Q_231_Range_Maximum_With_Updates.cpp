/*
============================================================================
  Q 231. Range Maximum With Updates
============================================================================
  Topic    : Advanced Structures and Geometry | Hard
  Kahan se : Campusmonk Q71, Prime

  PROBLEM STATEMENT
  Support two operations on an array: UPDATE i x sets position i to x, and QUERY l r prints
  the maximum in positions l to r. Use a segment tree.

  Input       : N Q, then N integers, then Q operations
  Output      : One line per QUERY
  Constraints : 1 ≤ N, Q ≤ 10^5, 1-indexed

  Example 1
    Input:
      5 4
      1 3 5 7 9
      QUERY 1 3
      UPDATE 2 10
      QUERY 1 3
      QUERY 3 5
    Output:
      5
      10
      9

  Example 2
    Input:
      2 3
      8 4
      UPDATE 1 1
      QUERY 1 2
      QUERY 1 1
    Output:
      4
      1

  HINGLISH ME SAMJHO
  Idea : Segment tree: har node ek range ka maximum rakhta hai.

  Steps :
    1. Iterative tree: leaves n se 2n-1 tak, parent = i/2.
    2. UPDATE: leaf badlo, upar tak parent dobara nikaalo.
    3. QUERY [l, r): l aur r ko upar chadhate hue jo node poora andar ho uska max lo.

  Dhyan rakhna : Input 1-indexed hai, code me l-1 karna padta hai.

  Complexity : Time O(log N) per operation

  Run : g++ -std=c++17 Q_231_Range_Maximum_With_Updates.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <climits>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    vector<int> t(2 * n);
    for (int i = 0; i < n; i++) cin >> t[n + i];
    for (int i = n - 1; i > 0; i--) t[i] = max(t[2 * i], t[2 * i + 1]);
    while (q--) {
        string op;
        int a, b;
        cin >> op >> a >> b;
        if (op == "UPDATE") {
            int p = a - 1 + n;
            t[p] = b;
            for (p /= 2; p; p /= 2) t[p] = max(t[2 * p], t[2 * p + 1]);
        } else {
            int res = INT_MIN;
            for (int l = a - 1 + n, r = b + n; l < r; l /= 2, r /= 2) {
                if (l & 1) res = max(res, t[l++]);
                if (r & 1) res = max(res, t[--r]);
            }
            cout << res << "\n";
        }
    }
}
