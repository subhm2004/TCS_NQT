/*
============================================================================
  Q 32. Count Inversions With Merge Sort
============================================================================
  Topic    : Sorting and Searching | Medium
  Kahan se : 9 Aug 2026, Shift 1

  PROBLEM STATEMENT
  Count the pairs i < j with arr[i] > arr[j], using a modified merge sort.

  Input       : n, then n integers
  Output      : Number of inversions
  Constraints : Not stated

  Example 1
    Input:
      5
      2 4 1 3 5
    Output:
      3

  Example 2
    Input:
      4
      4 3 2 1
    Output:
      6

  Note: This number also equals the total shifts made by insertion sort.

  HINGLISH ME SAMJHO
  Idea : Merge ke waqt jab right ka element chhota nikle, to left ke bache hue m - i
         elements us se bade hain.

  Steps :
    1. sortCount(l, r) dono halves + merge count.
    2. inv += m - i.
    3. Barabar par left wala pehle lo.
    4. Insertion sort ke total shifts bhi isi number ke barabar hote hain.

  Dhyan rakhna : Answer N² / 2 tak ja sakta hai, long long.

  Complexity : Time O(N log N), space O(N)

  Run : g++ -std=c++17 Q_32_Count_Inversions_With_Merge_Sort.cpp -o main && ./main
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
