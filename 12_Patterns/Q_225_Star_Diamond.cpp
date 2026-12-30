/*
============================================================================
  Q 225. Star Diamond
============================================================================
  Topic    : Patterns | Easy
  Kahan se : Campusmonk Q28, Ninja

  PROBLEM STATEMENT
  Print a centred diamond of stars. Rows grow 1, 3, 5, … up to N and then shrink back to 1.
  N is odd.

  Input       : One odd integer N
  Output      : The pattern
  Constraints : 1 ≤ N ≤ 19

  Example 1
    Input:
      5
    Output:
        *
       ***
      *****
       ***
        *

  Example 2
    Input:
      3
    Output:
       *
      ***
       *

  HINGLISH ME SAMJHO
  Idea : Har row me stars odd hote hain: 1, 3, 5 ... N, phir wapas ghatte hain. Spaces = (N
         - stars) / 2.

  Steps :
    1. row i me centre se doori d = |N/2 - i|.
    2. stars = N - 2d, spaces = d.
    3. Ek hi loop se upar aur neeche dono ho jate hain.

  Complexity : Time O(N²)

  Run : g++ -std=c++17 Q_225_Star_Diamond.cpp -o main && ./main
============================================================================
*/

#include <cmath>
#include <cstdlib>
#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int d = abs(n / 2 - i);
        cout << string(d, ' ') << string(n - 2 * d, '*') << "\n";
    }
}
