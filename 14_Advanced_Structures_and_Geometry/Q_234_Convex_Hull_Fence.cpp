/*
============================================================================
  Q 234. Convex Hull Fence
============================================================================
  Topic    : Advanced Structures and Geometry | Hard
  Kahan se : Campusmonk Q80, Prime

  PROBLEM STATEMENT
  Find the shortest fence around N towers. Print the hull corners counter-clockwise from the
  lowest point, then the perimeter with 2 decimals.

  Input       : N, then N lines x y
  Output      : Corners, then Perimeter: X.XX
  Constraints : 3 ≤ N ≤ 10^4

  Example 1
    Input:
      5
      0 0
      1 1
      2 2
      0 2
      2 0
    Output:
      (0,0) (2,0) (2,2) (0,2)
      Perimeter: 8.00

  Example 2
    Input:
      4
      0 0
      4 0
      0 3
      1 1
    Output:
      (0,0) (4,0) (0,3)
      Perimeter: 12.00

  HINGLISH ME SAMJHO
  Idea : Andrew's monotone chain: points ko sort karo, phir neeche wali aur upar wali
         boundary banao.

  Steps :
    1. Cross product > 0 matlab left turn, wahi chahiye.
    2. Left turn na ho to last point hata do.
    3. Dono boundaries jodne se hull counter-clockwise aata hai.
    4. Yahan (y, x) se sort kiya hai taaki start sabse neeche wale point se ho.

  Dhyan rakhna : Seedhi line par beech wale points hull me nahi aate, isliye <= 0 par pop.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_234_Convex_Hull_Fence.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <iomanip>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

typedef pair<long long, long long> pt;  // (y, x)

long long cross(pt o, pt a, pt b) {
    return (a.second - o.second) * (b.first - o.first) -
           (a.first - o.first) * (b.second - o.second);
}

int main() {
    int n;
    cin >> n;
    vector<pt> p(n);
    for (auto &[y, x] : p) cin >> x >> y;
    sort(p.begin(), p.end());
    p.erase(unique(p.begin(), p.end()), p.end());
    n = p.size();
    vector<pt> h;
    for (int pass = 0; pass < 2; pass++) {
        size_t start = h.size();
        for (auto &q : p) {
            while (h.size() >= start + 2 && cross(h[h.size() - 2], h.back(), q) <= 0) h.pop_back();
            h.push_back(q);
        }
        h.pop_back();
        reverse(p.begin(), p.end());
    }
    double per = 0;
    for (size_t i = 0; i < h.size(); i++) {
        pt a = h[i], b = h[(i + 1) % h.size()];
        per += hypot(double(a.first - b.first), double(a.second - b.second));
        cout << (i ? " " : "") << "(" << a.second << "," << a.first << ")";
    }
    printf("\n");
    cout << fixed << setprecision(2) << "Perimeter: " << per << "\n";
}
