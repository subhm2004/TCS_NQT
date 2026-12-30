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

#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>
using namespace std;

class DSU {
    vector<int> parent;

public:
    DSU(int n) : parent(n) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        while (parent[x] != x) x = parent[x] = parent[parent[x]];
        return x;
    }

    bool unite(int a, int b) {
        a = find(a), b = find(b);
        if (a == b) return false;
        parent[b] = a;
        return true;
    }
};

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> g(n, vector<int>(m));
    int count = 0;
    for (auto &r : g)
        for (int &x : r) {
            cin >> x;
            count += x;
        }
    DSU d(n * m);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (g[i][j]) {
                if (i + 1 < n && g[i + 1][j] && d.unite(i * m + j, (i + 1) * m + j)) count--;
                if (j + 1 < m && g[i][j + 1] && d.unite(i * m + j, i * m + j + 1)) count--;
            }
    cout << count << "\n";
}
