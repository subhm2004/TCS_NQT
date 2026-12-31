/*
============================================================================
  Q 218. Flood Fill
============================================================================
  Topic    : Matrix and Grid | Medium
  Kahan se : Campusmonk Q59, Digital

  PROBLEM STATEMENT
  Recolour cell (SR, SC) and every cell of the same original colour connected to it in 4
  directions with colour NC. Indices start at 0.

  Input       : N M, then the grid, then SR SC NC
  Output      : The new grid
  Constraints : 1 ≤ N, M ≤ 50

  Example 1
    Input:
      3 3
      1 1 1
      1 1 0
      1 0 0
      1 1 2
    Output:
      2 2 2
      2 2 0
      2 0 0

  Example 2
    Input:
      2 2
      0 1
      1 0
      0 0 5
    Output:
      5 1
      1 0

  Note: If NC equals the old colour, a naive recursion never ends.

  HINGLISH ME SAMJHO
  Idea : Clicked cell se shuru karke same colour wale 4-direction neighbours ko DFS se
         recolour karo.

  Steps :
    1. Purana colour save karo.
    2. Grid se bahar ya alag colour ho to return.

  Dhyan rakhna : Naya colour purane ke barabar ho to recursion kabhi nahi rukega, isliye
                 pehle hi check.

  Complexity : Time O(N·M)

  Run : g++ -std=c++17 Q_218_Flood_Fill.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// FLOOD FILL — DFS 4 dishaon me
// ────────────────────────────────────────────────────────────────────────────
// Cell andar hai aur purane rang ka -> naya rang, phir chaaron padosi.
// Naya rang lagate hi cell "visited". Purana == naya -> kuch mat karo (warna infinite).
// COMPLEX: Time O(N * M)  |  Space O(N * M)
// ════════════════════════════════════════════════════════════════════════════

// ── fill: (r, c) se purana rang naye se badlo ───────────────────────────────
//   1) Bahar ya rang alag -> return
//   2) g[r][c] = newC
//   3) Neeche, upar, right, left
void fill(int r, int c, int oldC, int newC, vector<vector<int>> &g) {
    int n = g.size(), m = g[0].size();
    if (r < 0 || c < 0 || r >= n || c >= m || g[r][c] != oldC) {
        return;
    }
    g[r][c] = newC;
    fill(r + 1, c, oldC, newC, g);
    fill(r - 1, c, oldC, newC, g);
    fill(r, c + 1, oldC, newC, g);
    fill(r, c - 1, oldC, newC, g);
}

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> g(n, vector<int>(m));
    for (auto &r : g) {
        for (int &x : r) {
            cin >> x;
        }
    }
    int sr, sc, newC;
    cin >> sr >> sc >> newC;
    int oldC = g[sr][sc];
    if (oldC != newC) {
        fill(sr, sc, oldC, newC, g);
    }
    for (auto &r : g) {
        for (int x : r) {
            cout << x << " ";
        }
        cout << "\n";
    }
    return 0;
}
