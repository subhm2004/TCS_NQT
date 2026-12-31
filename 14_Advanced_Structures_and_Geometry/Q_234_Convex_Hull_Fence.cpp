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

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// CONVEX HULL — Andrew's Monotone Chain, sabse chhoti fence
// ────────────────────────────────────────────────────────────────────────────
// Points par rubber band socho — jo points band ko chhoote hain wahi corners.
// Points ko (y, x) se sort karo — start sabse neeche (aur usme left) wale se.
// Ek taraf chalo (lower chain), phir ulta (upper chain) — sirf LEFT turn rakho.
// cross(o, a, b) > 0 = left turn, = 0 seedhi line, < 0 right turn.
// COMPLEX: Time O(N log N)  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

// ── cross: o -> a -> b ka turn batao (x, y wale pairs) ──────────────────────
//   1) (a - o) x (b - o) = (ax-ox)(by-oy) - (ay-oy)(bx-ox)
//   2) > 0 left turn (rakho), <= 0 right ya seedha (hatao)
long long cross(pair<long long, long long> o, pair<long long, long long> a, pair<long long, long long> b) {
    return (a.first - o.first) * (b.second - o.second) - (a.second - o.second) * (b.first - o.first);
}

// ── convexHull: hull ke corners counter-clockwise return ────────────────────
//   1) (y, x) se sort, duplicate points hatao
//   2) Do pass: pehla neeche wali chain, phir points ulte karke upar wali
//   3) Naya point q aaya: jab tak last do + q left turn nahi banate, pop
//   4) Har chain ka last point agli chain ka pehla hai — pop_back
vector<pair<long long, long long>> convexHull(vector<pair<long long, long long>> p) {
    sort(p.begin(), p.end(), [](auto &a, auto &b) {
        if (a.second != b.second) {
            return a.second < b.second;   // pehle y chhota
        }
        return a.first < b.first;                               // phir x chhota
    });
    p.erase(unique(p.begin(), p.end()), p.end());

    vector<pair<long long, long long>> hull;
    for (int pass = 0; pass < 2; pass++) {
        size_t start = hull.size();                             // isse pehle wale pichli chain ke
        for (auto &q : p) {
            while (hull.size() >= start + 2 && cross(hull[hull.size() - 2], hull.back(), q) <= 0) {
                hull.pop_back();                                // <= 0: seedhi line wale bhi hatao
            }
            hull.push_back(q);
        }
        hull.pop_back();                                        // ye point agli chain shuru karega
        reverse(p.begin(), p.end());                            // ab ulta chalo — upper chain
    }
    return hull;
}

// ── perimeter: har corner se agle tak doori jodo ────────────────────────────
//   1) Last corner wapas pehle se judta hai — (i + 1) % size
//   2) hypot(dx, dy) = sqrt(dx^2 + dy^2)
double perimeter(const vector<pair<long long, long long>> &h) {
    double total = 0;
    for (size_t i = 0; i < h.size(); i++) {
        auto a = h[i], b = h[(i + 1) % h.size()];
        total += hypot(double(a.first - b.first), double(a.second - b.second));
    }
    return total;
}

int main() {
    int n;
    cin >> n;
    vector<pair<long long, long long>> p(n);                    // (x, y)
    for (auto &pt : p) {
        cin >> pt.first >> pt.second;
    }

    vector<pair<long long, long long>> h = convexHull(p);
    for (size_t i = 0; i < h.size(); i++) {
        cout << (i ? " " : "") << "(" << h[i].first << "," << h[i].second << ")";
    }
    cout << "\n";
    cout << fixed << setprecision(2) << "Perimeter: " << perimeter(h) << "\n";
    return 0;
}
