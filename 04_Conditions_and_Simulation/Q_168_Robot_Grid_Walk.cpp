/*
============================================================================
  Q 168. Robot Grid Walk
============================================================================
  Topic    : Conditions and Simulation | Easy
  Kahan se : Campusmonk Q26, Ninja

  PROBLEM STATEMENT
  A robot starts at (0, 0). N, S, E and W move it one step. Print the final position and
  whether it is back at the origin.

  Input       : One command string
  Output      : Position: (x, y), then At Origin or Not At Origin
  Constraints : 1 ≤ length ≤ 10^5

  Example 1
    Input:
      NESW
    Output:
      Position: (0, 0)
      At Origin

  Example 2
    Input:
      NNN
    Output:
      Position: (0, 3)
      Not At Origin

  HINGLISH ME SAMJHO
  Idea : x aur y track karo.

  Steps :
    1. N: y++, S: y--, E: x++, W: x--.
    2. End me (0, 0) hai to At Origin.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_168_Robot_Grid_Walk.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    int x = 0, y = 0;
    for (char c : s) {
        if (c == 'N') {
            y++;
        } else if (c == 'S') {
            y--;
        } else if (c == 'E') {
            x++;
        } else if (c == 'W') {
            x--;
        }
    }
    cout << "Position: (" << x << ", " << y << ")\n"
         << (x == 0 && y == 0 ? "At Origin" : "Not At Origin") << "\n";
}
