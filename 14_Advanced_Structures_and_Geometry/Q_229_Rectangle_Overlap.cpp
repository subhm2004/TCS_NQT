/*
============================================================================
  Q 229. Rectangle Overlap
============================================================================
  Topic    : Advanced Structures and Geometry | Medium
  Kahan se : Campusmonk Q51, Digital

  PROBLEM STATEMENT
  Two rectangles are given by their bottom-left and top-right corners. Decide whether they
  share a positive area. Touching at an edge is not overlap.

  Input       : x1 y1 x2 y2, then x3 y3 x4 y4
  Output      : "Overlap" or "No Overlap"
  Constraints : −10^4 ≤ coordinates ≤ 10^4

  Example 1
    Input:
      0 0 4 4
      2 2 6 6
    Output:
      Overlap

  Example 2
    Input:
      0 0 2 2
      3 3 5 5
    Output:
      No Overlap

  HINGLISH ME SAMJHO
  Idea : Overlap ka hissa bhi ek rectangle hota hai. Uski width aur height dono positive
         honi chahiye.

  Steps :
    1. width = min(right edges) - max(left edges).
    2. height = min(top edges) - max(bottom edges).

  Dhyan rakhna : Touch karne par width ya height 0 hoti hai, isliye strictly > 0.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_229_Rectangle_Overlap.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// RECTANGLE OVERLAP — common width aur height dono positive?
// ────────────────────────────────────────────────────────────────────────────
// Common width  = min(right edges) - max(left edges)
// Common height = min(top edges)   - max(bottom edges)
// Dono > 0 tabhi overlap. Edge par chhoona (0) overlap nahi.
// COMPLEX: Time O(1)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    int a, b, c, d, e, f, g, h;
    cin >> a >> b >> c >> d >> e >> f >> g >> h;
    int width = min(c, g) - max(a, e), height = min(d, h) - max(b, f);
    cout << (width > 0 && height > 0 ? "Overlap" : "No Overlap") << "\n";
    return 0;
}
