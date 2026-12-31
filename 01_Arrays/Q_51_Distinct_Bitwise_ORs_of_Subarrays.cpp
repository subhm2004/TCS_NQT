/*
============================================================================
  Q 51. Distinct Bitwise ORs of Subarrays
============================================================================
  Topic    : Arrays | Medium
  Kahan se : 29 Apr 2024

  PROBLEM STATEMENT
  Take the bitwise OR of every non-empty subarray. Count how many different values appear.

  Input       : n, then n integers
  Output      : Number of distinct values
  Constraints : 1 ≤ n ≤ 100, arr[i] < 10^9

  Example 1
    Input:
      1
      0
    Output:
      1

  Example 2
    Input:
      3
      1 1 2
    Output:
      3

  Note: Same as LeetCode 898.

  HINGLISH ME SAMJHO
  Idea : Index i par khatam hone wale saare subarrays ke alag OR sirf ~30 ho sakte hain,
         kyunki OR me bits sirf badhte hain.

  Steps :
    1. cur = i-1 par khatam hone wale ORs ka set.
    2. Naya cur = {x} aur har purane y ke liye y
    3. x.
    4. Sab ko ek bade set 'all' me daalo.
    5. Answer = all ka size.

  Complexity : Time O(N · 30 · log)

  Run : g++ -std=c++17 Q_51_Distinct_Bitwise_ORs_of_Subarrays.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// DISTINCT BITWISE ORs OF SUBARRAYS
// ────────────────────────────────────────────────────────────────────────────
// i par khatam hone wale subarrays ke OR ki alag values max ~30 hoti hain —
// OR me bit sirf ON hoti hai, kabhi OFF nahi.
// Har kadam: naya set = {x} + {purane set ki har value | x}.
// COMPLEX: Time O(N * 30 * log)  |  Space O(N * 30)
// ════════════════════════════════════════════════════════════════════════════

// ── distinctORs: saare subarrays ke OR me kitni alag values ─────────────────
//   1) cur = pichle element par khatam hone wale ORs
//   2) Har x: nxt = {x} + {y | x for y in cur}
//   3) all me sab daalo, cur = nxt
int distinctORs(const vector<int> &a) {
    set<int> all, cur;
    for (int x : a) {
        set<int> nxt = {x};                            // sirf [x] wala subarray
        for (int y : cur) {
            nxt.insert(y | x);
        }
        cur = nxt;
        all.insert(cur.begin(), cur.end());
    }
    return all.size();
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    cout << distinctORs(a) << "\n";
    return 0;
}
