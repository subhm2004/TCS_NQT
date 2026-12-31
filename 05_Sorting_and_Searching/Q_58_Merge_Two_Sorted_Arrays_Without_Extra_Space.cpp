/*
============================================================================
  Q 58. Merge Two Sorted Arrays Without Extra Space
============================================================================
  Topic    : Sorting and Searching | Medium
  Kahan se : 8 May 2024, Shift 2

  PROBLEM STATEMENT
  Two ascending arrays are given. Rearrange them in place so that the first holds the
  smallest n values and the second holds the rest, both ascending.

  Input       : n, first array, m, second array on four lines
  Output      : Both arrays, one per line
  Constraints : Not stated

  Example 1
    Input:
      4
      1 4 7 10
      3
      2 3 9
    Output:
      1 2 3 4
      7 9 10

  Example 2
    Input:
      1
      5
      2
      1 2
    Output:
      1
      2 5

  Note: Reported by name only.

  HINGLISH ME SAMJHO
  Idea : Gap method (shell sort jaisa): dono arrays ko ek lambi array maano.

  Steps :
    1. gap = ceil((n+m)/2) se shuru, har round me aadha.
    2. gap door ke do elements galat order me ho to swap.
    3. gap 1 wala round ho jaye to dono sorted.
    4. at(i) function batata hai ki index i pehli array me hai ya doosri me.

  Dhyan rakhna : gap 1 par aakhri round chalana zaroori hai.

  Complexity : Time O((N+M) log(N+M)), Space O(1)

  Run : g++ -std=c++17 Q_58_Merge_Two_Sorted_Arrays_Without_Extra_Space.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MERGE TWO SORTED ARRAYS WITHOUT EXTRA SPACE — gap method
// ────────────────────────────────────────────────────────────────────────────
// Dono ko ek lambi virtual array maano: 0..n-1 = a, n..n+m-1 = b.
// gap = ceil(total / 2) se shuru. i aur i+gap galat order me hon to swap.
// gap aadha (ceil) karte jao jab tak gap 1 wala round na ho jaye.
// COMPLEX: Time O((N+M) log(N+M))  |  Space O(1)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    int n, m;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    cin >> m;
    vector<int> b(m);
    for (int &x : b) {
        cin >> x;
    }

    auto at = [&](int i) -> int & { return i < n ? a[i] : b[i - n]; };   // virtual index -> element
    for (int gap = n + m; gap > 1;) {
        gap = (gap + 1) / 2;                           // ceil(gap / 2)
        for (int i = 0; i + gap < n + m; i++) {
            if (at(i) > at(i + gap)) {
                swap(at(i), at(i + gap));
            }
        }
    }
    for (int x : a) {
        cout << x << " ";
    }
    cout << "\n";
    for (int x : b) {
        cout << x << " ";
    }
    cout << "\n";
    return 0;
}
