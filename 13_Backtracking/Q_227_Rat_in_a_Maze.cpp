/*
============================================================================
  Q 227. Rat in a Maze
============================================================================
  Topic    : Backtracking | Medium
  Kahan se : Campusmonk Q62, Digital

  PROBLEM STATEMENT
  Go from the top-left to the bottom-right of an N×N grid through cells with value 1, moving
  only down (D) or right (R). Print every path in alphabetical order, or No Path.

  Input       : N, then N rows
  Output      : Paths, one per line
  Constraints : 2 ≤ N ≤ 10

  Example 1
    Input:
      4
      1 0 0 0
      1 1 0 1
      1 1 0 0
      0 1 1 1
    Output:
      DDRDRR
      DRDDRR

  Example 2
    Input:
      2
      1 0
      0 1
    Output:
      No Path

  Note: DDRRD has only 5 moves, but this grid needs 6. The two real paths are shown.

  HINGLISH ME SAMJHO
  Idea : Backtracking: har cell se pehle D phir R try karo. D < R hai isliye paths apne aap
         alphabetical aate hain.

  Steps :
    1. Grid se bahar ya wall ho to wapas.
    2. Last cell par path print.
    3. Path me letter push karo, recursion ke baad pop.

  Dhyan rakhna : Starting cell hi 0 ho to No Path.

  Complexity : Time O(2^(2N)) worst case

  Run : g++ -std=c++17 Q_227_Rat_in_a_Maze.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// RAT IN A MAZE — backtracking, sirf D aur R
// ────────────────────────────────────────────────────────────────────────────
// Har cell: pehle D try, phir R. Path me move jodo, laut ke hatao (pop).
// D pehle likhne se paths apne aap alphabetical (D < R).
// COMPLEX: Time O(2^(2N))  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

// ── go: (r, c) se end tak saare raaste print ────────────────────────────────
//   1) Bahar ya 0 -> return
//   2) End -> path print, found = true
//   3) D push, go, pop; R push, go, pop
void go(int r, int c, const vector<vector<int>> &g, string &path, bool &found) {
    int n = g.size();
    if (r >= n || c >= n || !g[r][c]) {
        return;
    }
    if (r == n - 1 && c == n - 1) {
        cout << path << "\n";
        found = true;
        return;
    }
    path.push_back('D');
    go(r + 1, c, g, path, found);
    path.pop_back();                                   // backtrack
    path.push_back('R');
    go(r, c + 1, g, path, found);
    path.pop_back();
}

int main() {
    int n;
    cin >> n;
    vector<vector<int>> g(n, vector<int>(n));
    for (auto &r : g) {
        for (int &x : r) {
            cin >> x;
        }
    }
    string path;
    bool found = false;
    go(0, 0, g, path, found);
    if (!found) {
        cout << "No Path\n";
    }
    return 0;
}
