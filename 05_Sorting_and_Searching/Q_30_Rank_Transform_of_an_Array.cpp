/*
============================================================================
  Q 30. Rank Transform of an Array
============================================================================
  Topic    : Sorting and Searching | Medium
  Kahan se : 7 July 2026, Shift 2

  PROBLEM STATEMENT
  Replace each element with its rank. The smallest distinct value has rank 1, equal values
  share a rank, and no rank is skipped.

  Input       : n, then n integers
  Output      : The ranks in original order
  Constraints : Not stated

  Example 1
    Input:
      4
      40 10 20 30
    Output:
      4 1 2 3

  Example 2
    Input:
      3
      100 100 100
    Output:
      1 1 1

  HINGLISH ME SAMJHO
  Idea : Coordinate compression: distinct values sort karo, har value ki position + 1 hi
         rank.

  Steps :
    1. sort + unique.
    2. lower_bound se position.
    3. Original order me print.

  Dhyan rakhna : unique nahi kiya to barabar values ke baad rank skip ho jayenge.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_30_Rank_Transform_of_an_Array.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// RANK TRANSFORM — coordinate compression
// ────────────────────────────────────────────────────────────────────────────
// Copy sort karo, duplicates hatao -> distinct values chhote se bade.
// x ka rank = sorted list me x ki position + 1 (lower_bound).
// COMPLEX: Time O(N log N)  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

// ── rankTransform: har value ki jagah uska rank ─────────────────────────────
//   1) v = sorted unique copy
//   2) Har x: lower_bound se index + 1
vector<int> rankTransform(const vector<int> &a) {
    vector<int> v = a;
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    vector<int> res;
    for (int x : a) {
        res.push_back(lower_bound(v.begin(), v.end(), x) - v.begin() + 1);
    }
    return res;
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    for (int x : rankTransform(a)) {
        cout << x << " ";
    }
    return 0;
}
