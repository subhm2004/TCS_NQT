/*
============================================================================
  Q 221. Number of Islands
============================================================================
  Topic    : Matrix and Grid | Hard
  Kahan se : Campusmonk Q87, Prime

  PROBLEM STATEMENT
  Count groups of 1s joined horizontally or vertically in a grid. Use union-find or DFS.

  Input       : N M, then the grid
  Output      : Number of islands
  Constraints : 1 ≤ N, M ≤ 300

  Example 1
    Input:
      4 5
      1 1 1 1 0
      1 1 0 1 0
      1 1 0 0 0
      0 0 0 0 0
    Output:
      1

  Example 2
    Input:
      4 5
      1 1 0 0 0
      1 1 0 0 0
      0 0 1 0 0
      0 0 0 1 1
    Output:
      3

  HINGLISH ME SAMJHO
  Idea : Shuru me har 1 alag island hai. Do 1 paas-paas ho to jod do, count 1 kam. DSU yahi
         karta hai.

  Steps :
    1. Cell (i, j) ka id = i × M + j.
    2. Sirf right aur down neighbour dekhna kaafi hai.
    3. unite true de to count--.

  Dhyan rakhna : Diagonal wale cells judte nahi.

  Complexity : Time O(N·M)

  Run : g++ -std=c++17 Q_221_Number_of_Islands.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// NUMBER OF ISLANDS — Union Find
// ────────────────────────────────────────────────────────────────────────────
// Shuru me har '1' alag island (count = kul 1s).
// Har '1' ko neeche aur right wale '1' se jodo — do ALAG groups jude to count--.
// Cell (i, j) ka number = i * m + j.
// COMPLEX: Time O(N * M * α)  |  Space O(N * M)
// ════════════════════════════════════════════════════════════════════════════

// ── findParent: leader dhoondo (path halving) ───────────────────────────────
//   1) Har kadam parent ko dada se jodo
int findParent(int x, vector<int> &parent) {
    while (parent[x] != x) {
        x = parent[x] = parent[parent[x]];
    }
    return x;
}

// ── unionSet: jodo, pehle se same the to false ──────────────────────────────
bool unionSet(int a, int b, vector<int> &parent) {
    a = findParent(a, parent);
    b = findParent(b, parent);
    if (a == b) {
        return false;
    }
    parent[b] = a;
    return true;
}

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> g(n, vector<int>(m));
    int count = 0;
    for (auto &r : g) {
        for (int &x : r) {
            cin >> x;
            count += x;                                // har 1 ek island
        }
    }
    vector<int> parent(n * m);
    iota(parent.begin(), parent.end(), 0);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (g[i][j]) {
                if (i + 1 < n && g[i + 1][j] && unionSet(i * m + j, (i + 1) * m + j, parent)) {
                    count--;
                }
                if (j + 1 < m && g[i][j + 1] && unionSet(i * m + j, i * m + j + 1, parent)) {
                    count--;
                }
            }
        }
    }
    cout << count << "\n";
    return 0;
}
