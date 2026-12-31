/*
============================================================================
  Q 83. Monkeys on the Tree
============================================================================
  Topic    : Numbers and Math | Medium
  Kahan se : PrepInsta TCS list (no date)

  PROBLEM STATEMENT
  Each monkey eats either k bananas or j peanuts. There are m bananas and p peanuts. If some
  of either is left over, one last monkey eats the leftovers. Print how many of the n
  monkeys stay on the tree.

  Input       : n, k, j, m, p
  Output      : Number of Monkeys left on the Tree:X
  Constraints : k and j are not 0

  Example 1
    Input:
      20
      2
      3
      12
      12
    Output:
      Number of Monkeys left on the Tree:10

  Example 2
    Input:
      20
      2
      3
      13
      12
    Output:
      Number of Monkeys left on the Tree:9

  HINGLISH ME SAMJHO
  Idea : m/k monkeys kele khayenge, p/j peanuts. Kuch bacha ho to ek aur monkey dono ka
         bacha hua kha leta hai.

  Steps :
    1. down = m/k + p/j.
    2. m % k ya p % j bache to down++.
    3. left = n - down, 0 se kam nahi.

  Dhyan rakhna : k ya j 0 ho to INVALID, warna divide by zero.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_83_Monkeys_on_the_Tree.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// MONKEYS ON THE TREE
// ────────────────────────────────────────────────────────────────────────────
// Monkey ya k bananas khata hai ya j peanuts.
// Utre = m / k + p / j. Kuch bacha (m % k ya p % j) to ek aur (sirf EK).
// Negative count ya k, j <= 0 -> INVALID INPUT.
// COMPLEX: Time O(1)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    long long n, k, j, m, p;
    cin >> n >> k >> j >> m >> p;
    if (n < 0 || m < 0 || p < 0 || k <= 0 || j <= 0) {
        cout << "INVALID INPUT\n";
        return 0;
    }
    long long down = m / k + p / j;
    if (m % k || p % j) {
        down++;                        // leftovers wala ek monkey
    }
    cout << "Number of Monkeys left on the Tree:" << max(0LL, n - down) << "\n";
    return 0;
}
