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

#include <iostream>
#include <vector>
using namespace std;

int n, m, oldC, newC;
vector<vector<int>> g;

void fill(int r, int c) {
    if (r < 0 || c < 0 || r >= n || c >= m || g[r][c] != oldC) return;
    g[r][c] = newC;
    fill(r + 1, c);
    fill(r - 1, c);
    fill(r, c + 1);
    fill(r, c - 1);
}

int main() {
    cin >> n >> m;
    g.assign(n, vector<int>(m));
    for (auto &r : g)
        for (int &x : r) cin >> x;
    int sr, sc;
    cin >> sr >> sc >> newC;
    oldC = g[sr][sc];
    if (oldC != newC) fill(sr, sc);
    for (auto &r : g) {
        for (int x : r) cout << x << " ";
        cout << "\n";
    }
}
