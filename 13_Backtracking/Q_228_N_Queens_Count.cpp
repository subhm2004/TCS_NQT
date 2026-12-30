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

#include <iostream>
#include <vector>
using namespace std;

int n;
long long ans = 0;
vector<char> col, d1, d2;

void place(int r) {
    if (r == n) {
        ans++;
        return;
    }
    for (int c = 0; c < n; c++) {
        if (col[c] || d1[r + c] || d2[r - c + n]) continue;
        col[c] = d1[r + c] = d2[r - c + n] = 1;
        place(r + 1);
        col[c] = d1[r + c] = d2[r - c + n] = 0;
    }
}

int main() {
    cin >> n;
    col.assign(n, 0);
    d1.assign(2 * n, 0);
    d2.assign(2 * n + 1, 0);
    place(0);
    cout << ans << "\n";
}
