/*
============================================================================
  Q 21. Happy and Sad People
============================================================================
  Topic    : Conditions and Simulation | Medium
  Kahan se : 1 Apr 2026

  PROBLEM STATEMENT
  N people start happy and none are sad. In every round 70% of the happy people become sad
  and 50% of the sad people become happy, both taken from the counts at the start of the
  round. Print both counts after 4 rounds. A negative N is an error.

  Input       : One integer N
  Output      : Happy count and sad count, or "Error!"
  Constraints : Not stated

  Example 1
    Input:
      1000
    Output:
      417.6 582.4

  Example 2
    Input:
      -5
    Output:
      Error!

  Note: Two candidates reported this one. Check the rounding rule in the paper: if only
        whole people move, 1000 gives 418 582 instead.

  HINGLISH ME SAMJHO
  Idea : 4 rounds simulate karo.

  Steps :
    1. Naya happy = 30% happy + 50% sad.
    2. Naya sad = 70% happy + 50% sad.
    3. Dono purani values se nikaalo, phir ek saath update.
    4. 1000 par 417.6 aur 582.4.

  Dhyan rakhna : happy pehle update karke usi se sad mat nikaalna. Rounding rule paper se
                 dekhna.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_21_Happy_and_Sad_People.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// HAPPY AND SAD PEOPLE — 4 rounds simulation
// ────────────────────────────────────────────────────────────────────────────
// Har round: 70% happy -> sad (30% happy rehte), 50% sad -> happy.
// Dono badlav round ki SHURU wali values se — naye values temp me, phir update.
// N < 0 -> Error!
// COMPLEX: Time O(1)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    long long n;
    cin >> n;
    if (n < 0) {
        cout << "Error!\n";
        return 0;
    }
    double happy = n, sad = 0;
    for (int i = 0; i < 4; i++) {
        double h = happy * 0.3 + sad * 0.5;
        double s = happy * 0.7 + sad * 0.5;            // dono purani values se
        happy = h, sad = s;
    }
    printf("%.1f %.1f\n", happy, sad);
    return 0;
}
