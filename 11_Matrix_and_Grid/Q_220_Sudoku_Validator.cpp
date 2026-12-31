/*
============================================================================
  Q 220. Sudoku Validator
============================================================================
  Topic    : Matrix and Grid | Medium
  Kahan se : Campusmonk Q69, Digital

  PROBLEM STATEMENT
  Check a filled 9×9 board: every row, every column and every 3×3 box must contain 1 to 9
  exactly once.

  Input       : 9 rows of 9 integers
  Output      : "Valid Sudoku" or "Invalid Sudoku"
  Constraints : Values 1–9

  Example 1
    Input:
      5 3 4 6 7 8 9 1 2
      6 7 2 1 9 5 3 4 8
      1 9 8 3 4 2 5 6 7
      8 5 9 7 6 1 4 2 3
      4 2 6 8 5 3 7 9 1
      7 1 3 9 2 4 8 5 6
      9 6 1 5 3 7 2 8 4
      2 8 7 4 1 9 6 3 5
      3 4 5 2 8 6 1 7 9
    Output:
      Valid Sudoku

  Example 2
    Input:
      5 5 4 6 7 8 9 1 2
      6 7 2 1 9 5 3 4 8
      1 9 8 3 4 2 5 6 7
      8 5 9 7 6 1 4 2 3
      4 2 6 8 5 3 7 9 1
      7 1 3 9 2 4 8 5 6
      9 6 1 5 3 7 2 8 4
      2 8 7 4 1 9 6 3 5
      3 4 5 2 8 6 1 7 9
    Output:
      Invalid Sudoku

  HINGLISH ME SAMJHO
  Idea : Har row, column aur box ke liye 'ye digit dekha kya' wala table.

  Steps :
    1. Cell (r, c) ka box number = r/3 × 3 + c/3.
    2. Digit pehle se dekha ho to Invalid.
    3. 9 jagah me 9 alag digits matlab 1 se 9 sab ek baar.

  Complexity : Time O(81)

  Run : g++ -std=c++17 Q_220_Sudoku_Validator.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// SUDOKU VALIDATOR — row, col, box seen tables
// ────────────────────────────────────────────────────────────────────────────
// row[r][x], col[c][x], box[b][x] = x pehle aa chuka?
// Box number b = (r / 3) * 3 + c / 3. Repeat ya 1-9 ke bahar -> invalid.
// Invalid mile tab bhi poora board padhna hai.
// COMPLEX: Time O(81)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    bool row[9][10] = {}, col[9][10] = {}, box[9][10] = {};
    bool ok = true;
    for (int r = 0; r < 9; r++) {
        for (int c = 0; c < 9; c++) {
            int x;
            cin >> x;
            int b = r / 3 * 3 + c / 3;                 // 0 se 8
            if (x < 1 || x > 9) {
                ok = false;
                continue;
            }
            if (row[r][x] || col[c][x] || box[b][x]) {
                ok = false;   // dobara aaya
            }
            row[r][x] = col[c][x] = box[b][x] = true;
        }
    }
    cout << (ok ? "Valid Sudoku" : "Invalid Sudoku") << "\n";
    return 0;
}
