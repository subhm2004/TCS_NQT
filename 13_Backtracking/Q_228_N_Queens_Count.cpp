/*
============================================================================
  Q 228. N-Queens Count
============================================================================
  Topic    : Backtracking | Hard
  Kahan se : Campusmonk Q63, Digital

  PROBLEM STATEMENT
  Count the ways to place N queens on an N×N board so that none attack each other.

  Input       : One integer N
  Output      : Number of solutions
  Constraints : 1 ≤ N ≤ 12

  Example 1
    Input:
      4
    Output:
      2

  Example 2
    Input:
      8
    Output:
      92

  HINGLISH ME SAMJHO
  Idea : Ek row me ek queen. Har row ke liye safe column try karo.

  Steps :
    1. Column, diagonal (r+c) aur anti-diagonal (r-c) ke liye used arrays.
    2. Sab rows bhar gayi to ek solution mila.
    3. Recursion se laut ke mark hatao (backtrack).

  Dhyan rakhna : r - c negative ho sakta hai, isliye + n add karo.

  Complexity : Time O(N!) worst case, pruning ke saath kaafi kam

  Run : g++ -std=c++17 Q_228_N_Queens_Count.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// N QUEENS COUNT — row by row backtracking
// ────────────────────────────────────────────────────────────────────────────
// Column c par rakhne se pehle:
//   col[c]           — is column me queen?
//   d1[r + c]        — "/" diagonal (r + c same)
//   d2[r - c + n]    — "\" diagonal (r - c same, + n taaki negative na ho)
// Rakho, agli row, laut ke hatao.
// COMPLEX: Time O(N!)  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

// ── place: row r me queen rakho, ans badhao ─────────────────────────────────
//   1) r == n -> ek solution
//   2) Har safe c: mark, place(r+1), unmark
void place(int r, int n, long long &ans, vector<char> &col, vector<char> &d1, vector<char> &d2) {
    if (r == n) {
        ans++;
        return;
    }
    for (int c = 0; c < n; c++) {
        if (col[c] || d1[r + c] || d2[r - c + n]) {
            continue;
        }
        col[c] = d1[r + c] = d2[r - c + n] = 1;
        place(r + 1, n, ans, col, d1, d2);
        col[c] = d1[r + c] = d2[r - c + n] = 0;        // backtrack
    }
}

int main() {
    int n;
    cin >> n;
    vector<char> col(n, 0), d1(2 * n, 0), d2(2 * n + 1, 0);
    long long ans = 0;
    place(0, n, ans, col, d1, d2);
    cout << ans << "\n";
    return 0;
}
