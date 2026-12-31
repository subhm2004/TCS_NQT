/*
============================================================================
  Q 97. Rock Samples in Ranges
============================================================================
  Topic    : Arrays | Medium
  Kahan se : PrepInsta advanced set (no date)

  PROBLEM STATEMENT
  Given S rock sizes and R ranges, count for each range how many rocks fall inside it, both
  ends included.

  Input       : S R, then S sizes, then R lines low high
  Output      : One count per line
  Constraints : S < 10,000, R < 10^6, size < 1000

  Example 1
    Input:
      10 2
      345 604 321 433 704 470 808 718 517 811
      300 350
      400 700
    Output:
      2
      4

  Example 2
    Input:
      20 3
      921 107 270 631 926 543 589 520 595 93 873 424 759 537 458 614 725 842 575 195
      1 100
      50 600
      1 1000
    Output:
      1
      12
      20

  Note: With up to a million ranges, use prefix counts over sizes.

  HINGLISH ME SAMJHO
  Idea : Size 1000 se kam hai, to har size ka count array aur uska prefix sum banao. Phir
         har range ka answer ek subtraction.

  Steps :
    1. cnt[size]++.
    2. pre[i] = 1 se i tak ke rocks.
    3. Answer = pre[high] - pre[low - 1].

  Dhyan rakhna : Range high 1000 se upar bhi ho sakta hai, isliye clamp kiya.

  Complexity : Time O(S + R + 1000)

  Run : g++ -std=c++17 Q_97_Rock_Samples_in_Ranges.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// ROCK SAMPLES IN RANGES — counting + prefix sum
// ────────────────────────────────────────────────────────────────────────────
// Size 1..1000 tak — pre[v] = size <= v wale samples.
// Query [lo, hi] = pre[hi] - pre[lo-1], O(1).
// 1000 se bade size ko 1001 wale dabbe me daalo — kisi range me nahi aayenge.
// COMPLEX: Time O(S + R + 1000)  |  Space O(1000)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int s, r, x;
    cin >> s >> r;
    const int M = 1001;
    vector<int> pre(M + 1, 0);
    while (s--) {
        cin >> x;
        pre[min(x, M)]++;                              // pehle count
    }
    for (int i = 1; i <= M; i++) {
        pre[i] += pre[i - 1]; // phir prefix sum
    }
    while (r--) {
        int lo, hi;
        cin >> lo >> hi;
        lo = max(lo, 1);
        hi = min(hi, M);
        cout << (lo > hi ? 0 : pre[hi] - pre[lo - 1]) << "\n";
    }
    return 0;
}
