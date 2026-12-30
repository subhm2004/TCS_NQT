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

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int n;
vector<vector<int>> g;
bool found = false;
string path;

void go(int r, int c) {
    if (r >= n || c >= n || !g[r][c]) return;
    if (r == n - 1 && c == n - 1) {
        cout << path << "\n";
        found = true;
        return;
    }
    path.push_back('D');
    go(r + 1, c);
    path.pop_back();
    path.push_back('R');
    go(r, c + 1);
    path.pop_back();
}

int main() {
    cin >> n;
    g.assign(n, vector<int>(n));
    for (auto &r : g)
        for (int &x : r) cin >> x;
    go(0, 0);
    if (!found) cout << "No Path\n";
}
