/*
============================================================================
  Q 219. Prison Break Grid
============================================================================
  Topic    : Matrix and Grid | Medium
  Kahan se : Campusmonk Q67, Digital

  PROBLEM STATEMENT
  Find the minimum number of steps from the start cell to the exit, moving in 4 directions
  through open cells (.) and never through walls (#). Print −1 if impossible.

  Input       : N M, then the grid, then SR SC ER EC (0-indexed)
  Output      : Minimum steps
  Constraints : 1 ≤ N, M ≤ 200

  Example 1
    Input:
      5 5
      . . . . .
      . # # # .
      . . . # .
      # # . # .
      . . . . .
      0 0 4 4
    Output:
      8

  Example 2
    Input:
      2 2
      . #
      # .
      0 0 1 1
    Output:
      -1

  HINGLISH ME SAMJHO
  Idea : Grid me minimum steps = BFS.

  Steps :
    1. Start se distance 0.
    2. 4 directions me jao, grid ke andar aur '.' ho aur visit na hua ho.
    3. Exit ka distance print, na pahunche to -1.
    4. Cells ko char me padho to beech ke spaces apne aap skip ho jate hain.

  Complexity : Time O(N·M)

  Run : g++ -std=c++17 Q_219_Prison_Break_Grid.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// PRISON BREAK GRID — BFS shortest path
// ────────────────────────────────────────────────────────────────────────────
// Har step ka kharcha 1 — BFS hi shortest deta hai.
// dist[r][c] = start se steps (-1 = nahi pahunche). '#' deewar.
// COMPLEX: Time O(N * M)  |  Space O(N * M)
// ════════════════════════════════════════════════════════════════════════════

// ── minSteps: (sr, sc) se (er, ec) tak ──────────────────────────────────────
//   1) dist = -1, start = 0, queue
//   2) Pop, 4 padosi: andar, deewar nahi, unvisited -> dist + 1, push
//   3) dist[er][ec]
int minSteps(const vector<vector<char>> &g, int sr, int sc, int er, int ec) {
    int n = g.size(), m = g[0].size();
    vector<vector<int>> dist(n, vector<int>(m, -1));
    queue<pair<int, int>> q;
    q.push({sr, sc});
    dist[sr][sc] = 0;
    int dr[] = {1, -1, 0, 0}, dc[] = {0, 0, 1, -1};    // neeche, upar, right, left
    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();
        for (int k = 0; k < 4; k++) {
            int x = r + dr[k], y = c + dc[k];
            if (x < 0 || y < 0 || x >= n || y >= m || g[x][y] == '#' || dist[x][y] >= 0) {
                continue;
            }
            dist[x][y] = dist[r][c] + 1;
            q.push({x, y});
        }
    }
    return dist[er][ec];
}

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<char>> g(n, vector<char>(m));
    for (auto &r : g) {
        for (char &c : r) {
            cin >> c;
        }
    }
    int sr, sc, er, ec;
    cin >> sr >> sc >> er >> ec;
    cout << minSteps(g, sr, sc, er, ec) << "\n";
    return 0;
}
