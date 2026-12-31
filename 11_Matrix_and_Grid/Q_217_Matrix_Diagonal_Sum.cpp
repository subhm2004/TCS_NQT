/*
============================================================================
  Q 217. Matrix Diagonal Sum
============================================================================
  Topic    : Matrix and Grid | Medium
  Kahan se : Campusmonk Q46, Digital

  PROBLEM STATEMENT
  Add the values on both diagonals of an N×N matrix. When N is odd, count the centre only
  once.

  Input       : N, then N rows
  Output      : The sum
  Constraints : 1 ≤ N ≤ 100

  Example 1
    Input:
      3
      1 2 3
      4 5 6
      7 8 9
    Output:
      25

  Example 2
    Input:
      2
      1 2
      3 4
    Output:
      10

  HINGLISH ME SAMJHO
  Idea : Primary diagonal: i == j. Secondary: i + j == N-1.

  Steps :
    1. Dono me se koi ek bhi sach ho to jodo.
    2. OR condition ki wajah se centre apne aap ek hi baar judta hai.

  Complexity : Time O(N²) input padhne ka

  Run : g++ -std=c++17 Q_217_Matrix_Diagonal_Sum.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MATRIX DIAGONAL SUM
// ────────────────────────────────────────────────────────────────────────────
// Main diagonal: i == j. Ulta diagonal: i + j == n - 1.
// Ek hi condition me OR — odd N ka centre apne aap ek baar judta hai.
// COMPLEX: Time O(N^2)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    int n;
    cin >> n;
    long long x, sum = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> x;
            if (i == j || i + j == n - 1) {
                sum += x;    // koi bhi diagonal
            }
        }
    }
    cout << sum << "\n";
    return 0;
}
