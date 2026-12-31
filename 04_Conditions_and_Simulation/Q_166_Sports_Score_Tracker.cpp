/*
============================================================================
  Q 166. Sports Score Tracker
============================================================================
  Topic    : Conditions and Simulation | Easy
  Kahan se : Campusmonk Q6, Ninja

  PROBLEM STATEMENT
  A win gives 3 points, a draw 1 and a loss 0. Print the total and a category: 20 or more is
  Champion, 10 to 19 is Qualifier, below 10 is Eliminated.

  Input       : N, then N letters (W, D or L)
  Output      : Total Points: X, then the category
  Constraints : 1 ≤ N ≤ 50

  Example 1
    Input:
      6
      W W D L W W
    Output:
      Total Points: 13
      Qualifier

  Example 2
    Input:
      7
      W W W W W W D
    Output:
      Total Points: 19
      Qualifier

  HINGLISH ME SAMJHO
  Idea : Points jodo, phir if-else se category.

  Steps :
    1. W par 3, D par 1, L par 0.
    2. 20 ya zyada Champion, 10 ya zyada Qualifier, warna Eliminated.

  Dhyan rakhna : Conditions bade se chhote order me likho, warna 25 bhi Qualifier ban
                 jayega.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_166_Sports_Score_Tracker.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n, p = 0;
    char c;
    cin >> n;
    while (n--) {
        cin >> c;
        if (c == 'W') {
            p += 3;
        } else if (c == 'D') {
            p += 1;
        }
    }
    cout << "Total Points: " << p << "\n"
         << (p >= 20   ? "Champion"
             : p >= 10 ? "Qualifier"
                       : "Eliminated")
         << "\n";
}
