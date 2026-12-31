/*
============================================================================
  Q 180. Inversions in a Price Array
============================================================================
  Topic    : Sorting and Searching | Hard
  Kahan se : Campusmonk Q90, Prime

  PROBLEM STATEMENT
  Count pairs i < j with arr[i] > arr[j] in O(N log N).

  Input       : N, then N integers
  Output      : Number of inversions
  Constraints : 1 ≤ N ≤ 10^5, 1 ≤ arr[i] ≤ 10^9

  Example 1
    Input:
      5
      2 4 1 3 5
    Output:
      3

  Example 2
    Input:
      5
      5 4 3 2 1
    Output:
      10

  Note: Also reported from the 9 August 2026 shift.

  HINGLISH ME SAMJHO
  Idea : Merge sort karte waqt, jab right wala element left se pehle aata hai to left ke
         bache hue saare elements us se bade hain. Utne inversions ek saath jodo.

  Steps :
    1. Dono halves ka count + merge ka count.
    2. inv += m - i.

  Dhyan rakhna : a[i] <= a[j] me barabar wale ko inversion mat ginna. Count long long me.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_180_Inversions_in_a_Price_Array.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// COUNT INVERSIONS — merge sort
// ────────────────────────────────────────────────────────────────────────────
// Merge karte waqt jab RIGHT half ka a[j] pehle jaata hai, to LEFT half ke
// bache saare (m - i) a[j] se bade hain — sab inversions, ek saath jodo.
// Total = left ke andar + right ke andar + merge ke waqt.
// COMPLEX: Time O(N log N)  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

// ── sortCount: [l, r) sort karo aur inversions lautao ───────────────────────
//   1) r - l < 2 -> 0
//   2) Dono aadhe recursive
//   3) Merge: right wala pehle gaya to inv += m - i
//   4) tmp se wapas copy
long long sortCount(vector<long long> &a, vector<long long> &tmp, int l, int r) {
    if (r - l < 2) {
        return 0;
    }
    int m = (l + r) / 2;
    long long inv = sortCount(a, tmp, l, m) + sortCount(a, tmp, m, r);
    int i = l, j = m, k = l;
    while (i < m || j < r) {
        if (j == r || (i < m && a[i] <= a[j])) {
            tmp[k++] = a[i++];
        } else {
            inv += m - i;                              // left ke bache sab a[j] se bade
            tmp[k++] = a[j++];
        }
    }
    copy(tmp.begin() + l, tmp.begin() + r, a.begin() + l);
    return inv;
}

int main() {
    int n;
    cin >> n;
    vector<long long> a(n), tmp(n);
    for (auto &x : a) {
        cin >> x;
    }
    cout << sortCount(a, tmp, 0, n) << "\n";
    return 0;
}
