/*
============================================================================
  Q 42. Minimum Adjacent Swaps to Transform
============================================================================
  Topic    : Sorting and Searching | Medium
  Kahan se : 2026 list (no shift given)

  PROBLEM STATEMENT
  Array s can be changed by swapping neighbouring elements. Find the fewest swaps that turn
  s into array x.

  Input       : n, then s, then x
  Output      : Minimum swaps
  Constraints : Not stated

  Example 1
    Input:
      4
      1 2 3 4
      4 1 2 3
    Output:
      3

  Example 2
    Input:
      3
      1 1 2
      2 1 1
    Output:
      2

  Note: Only the statement was found, with no sample. −1 for arrays with different elements
        is this sheet's assumption.

  HINGLISH ME SAMJHO
  Idea : Greedy: position i par x[i] chahiye, to s me aage sabse paas wala x[i] dhoondo aur
         swap karte hue laao.

  Steps :
    1. Har swap gino.
    2. Sabse paas wala lene se repeated values bekaar me cross nahi hoti.
    3. Na mile to -1.

  Dhyan rakhna : Door wala same element uthaoge to extra swaps lagenge.

  Complexity : Time O(n²)

  Run : g++ -std=c++17 Q_42_Minimum_Adjacent_Swaps_to_Transform.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MIN ADJACENT SWAPS TO TRANSFORM — greedy
// ────────────────────────────────────────────────────────────────────────────
// Position i par x[i] chahiye: s me i ke aage SABSE PAAS wala x[i] dhoondo (j).
// Use ek-ek swap se peeche laao = j - i swaps.
// Na mile -> -1.
// COMPLEX: Time O(N^2)
// ════════════════════════════════════════════════════════════════════════════

// ── minSwaps: s ko x banane ke kam se kam adjacent swaps ────────────────────
//   1) Har i: j = i se aage pehla s[j] == x[i]
//   2) j == n -> -1
//   3) j se i tak swap karte jao, swaps++
long long minSwaps(vector<int> s, const vector<int> &x) {
    int n = s.size();
    long long swaps = 0;
    for (int i = 0; i < n; i++) {
        int j = i;
        while (j < n && s[j] != x[i]) {
            j++;             // sabse paas wala match
        }
        if (j == n) {
            return -1;
        }
        for (; j > i; j--) {
            swap(s[j], s[j - 1]);
            swaps++;
        }
    }
    return swaps;
}

int main() {
    int n;
    cin >> n;
    vector<int> s(n), x(n);
    for (int &v : s) {
        cin >> v;
    }
    for (int &v : x) {
        cin >> v;
    }
    cout << minSwaps(s, x) << "\n";
    return 0;
}
