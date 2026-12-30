/*
============================================================================
  Q 163. Nim Game
============================================================================
  Topic    : Numbers and Math | Hard
  Kahan se : Campusmonk Q92, Prime

  PROBLEM STATEMENT
  Two players take turns removing any positive number of stones from one pile. Whoever takes
  the last stone wins. With perfect play, who wins?

  Input       : N, then N pile sizes
  Output      : "First Player Wins" or "Second Player Wins"
  Constraints : 1 ≤ N ≤ 100, 0 ≤ pile ≤ 10^9

  Example 1
    Input:
      3
      3 4 5
    Output:
      First Player Wins

  Example 2
    Input:
      3
      1 2 3
    Output:
      Second Player Wins

  Note: The first player wins when the XOR of all piles is not 0.

  HINGLISH ME SAMJHO
  Idea : Saare piles ka XOR lo. 0 nahi hai to pehla player jeetega, 0 hai to doosra.

  Steps :
    1. Kyun: XOR nonzero ho to hamesha aisi chaal hai jo XOR ko 0 bana de.
    2. 0 se koi bhi chaal use nonzero hi banayegi.
    3. Aakhri state (sab khali) ka XOR 0 hai, jo us state me phansa wo haara.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_163_Nim_Game.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// NIM GAME — saare piles ka XOR
// ────────────────────────────────────────────────────────────────────────────
// XOR != 0 -> pehla player jeetega (hamesha XOR ko 0 bana sakta hai)
// XOR == 0 -> doosra player jeetega
// COMPLEX: Time O(N)  |  Space O(1)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    int n, x, r = 0;
    cin >> n;
    while (n--) {
        cin >> x;
        r ^= x;                                        // sab piles ka XOR
    }
    cout << (r ? "First Player Wins" : "Second Player Wins") << "\n";
    return 0;
}
