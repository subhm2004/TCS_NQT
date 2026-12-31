/*
============================================================================
  Q 226. Tower of Hanoi
============================================================================
  Topic    : Backtracking | Medium
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Move N disks from rod A to rod C using rod B. Move one disk at a time and never put a
  larger disk on a smaller one. Print every move.

  Input       : One integer N
  Output      : One move per line
  Constraints : Not stated

  Example 1
    Input:
      2
    Output:
      A->B
      A->C
      B->C

  Example 2
    Input:
      3
    Output:
      A->C
      A->B
      C->B
      A->C
      B->A
      B->C
      A->C

  Note: The source's moves finish on rod B, not on C. For 3 disks it states 7 moves, which
        matches.

  HINGLISH ME SAMJHO
  Idea : Recursion: N disks A se C le jane ke liye pehle N-1 ko B par rakho, sabse badi C
         par, phir N-1 ko B se C par.

  Steps :
    1. move(n, from, to, via).
    2. n = 0 par ruk jao.
    3. Total moves 2^N - 1.

  Complexity : Time O(2^N)

  Run : g++ -std=c++17 Q_226_Tower_of_Hanoi.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// TOWER OF HANOI — recursion
// ────────────────────────────────────────────────────────────────────────────
// n disks from -> to:
//   1) upar ke n-1 from -> via
//   2) badi disk from -> to
//   3) n-1 via -> to
// Total moves = 2^N - 1.
// COMPLEX: Time O(2^N)
// ════════════════════════════════════════════════════════════════════════════

// ── hanoi: n disks from se to, via ki madad se ──────────────────────────────
//   1) n == 0 -> return
//   2) hanoi(n-1, from, via), print, hanoi(n-1, via, to)
void hanoi(int n, char from, char to, char via) {
    if (n == 0) {
        return;
    }
    hanoi(n - 1, from, via, to);
    cout << from << "->" << to << "\n";
    hanoi(n - 1, via, to, from);
}

int main() {
    int n;
    cin >> n;
    hanoi(n, 'A', 'C', 'B');
    return 0;
}
