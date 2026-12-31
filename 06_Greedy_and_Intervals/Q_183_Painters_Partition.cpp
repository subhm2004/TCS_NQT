/*
============================================================================
  Q 183. Painter's Partition
============================================================================
  Topic    : Greedy and Intervals | Hard
  Kahan se : Campusmonk Q83, Prime

  PROBLEM STATEMENT
  Split N boards into K contiguous groups, one per painter. Minimise the largest group sum.

  Input       : N K, then N lengths
  Output      : Smallest possible maximum
  Constraints : 1 ≤ K ≤ N ≤ 10^4

  Example 1
    Input:
      4 2
      10 20 30 40
    Output:
      60

  Example 2
    Input:
      5 5
      1 2 3 4 5
    Output:
      5

  Note: Use binary search on the answer with a greedy check.

  HINGLISH ME SAMJHO
  Idea : Binary search on answer: 'kya sabse slow painter ka time X me kaam ho jayega?' X
         badhne par answer haan hi rehta hai.

  Steps :
    1. lo = sabse bada board, hi = saare boards ka sum.
    2. mid ke liye greedy: painter ko tab tak boards do jab tak sum mid se zyada na ho.
    3. Painters K ya kam lage to hi = mid, warna lo = mid + 1.

  Dhyan rakhna : lo ko max element se shuru karo, warna ek board bhi fit nahi hoga.

  Complexity : Time O(N log(sum))

  Run : g++ -std=c++17 Q_183_Painters_Partition.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// PAINTERS PARTITION — binary search on answer
// ────────────────────────────────────────────────────────────────────────────
// Limit L me ho sakta hai to L se bade me bhi — monotonic.
// Range: [sabse bada board, sab ka sum].
// Check: greedy boards dete jao, L cross ho to naya painter. painters <= k -> possible.
// COMPLEX: Time O(N log(sum))
// ════════════════════════════════════════════════════════════════════════════

// ── paintersNeeded: limit mid me kitne painters ─────────────────────────────
//   1) cur + x > mid -> naya painter, cur = 0
//   2) cur += x
int paintersNeeded(const vector<long long> &a, long long mid) {
    long long cur = 0;
    int painters = 1;
    for (long long x : a) {
        if (cur + x > mid) {
            painters++;
            cur = 0;
        }
        cur += x;
    }
    return painters;
}

// ── minLargestSum: sabse bada group-sum minimum ─────────────────────────────
//   1) lo = max board, hi = total
//   2) mid possible -> hi = mid, warna lo = mid + 1
long long minLargestSum(const vector<long long> &a, int k) {
    long long lo = *max_element(a.begin(), a.end()), hi = accumulate(a.begin(), a.end(), 0LL);
    while (lo < hi) {
        long long mid = (lo + hi) / 2;
        if (paintersNeeded(a, mid) <= k) {
            hi = mid;     // ho gaya — aur chhota try
        } else {
            lo = mid + 1;
        }
    }
    return lo;
}

int main() {
    int n, k;
    cin >> n >> k;
    vector<long long> a(n);
    for (auto &x : a) {
        cin >> x;
    }
    cout << minLargestSum(a, k) << "\n";
    return 0;
}
