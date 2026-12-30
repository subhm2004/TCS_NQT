/*
============================================================================
  Q 169. Leap Year Planner
============================================================================
  Topic    : Conditions and Simulation | Easy
  Kahan se : Campusmonk Q29, Ninja

  PROBLEM STATEMENT
  A year is a leap year if it is divisible by 4, except century years, which must be
  divisible by 400. Classify each year.

  Input       : N, then N years
  Output      : YYYY: Leap Year or YYYY: Not a Leap Year
  Constraints : 1 ≤ N ≤ 100, 1000 ≤ year ≤ 9999

  Example 1
    Input:
      3
      2000
      1900
      2024
    Output:
      2000: Leap Year
      1900: Not a Leap Year
      2024: Leap Year

  Example 2
    Input:
      2
      2100
      2023
    Output:
      2100: Not a Leap Year
      2023: Not a Leap Year

  HINGLISH ME SAMJHO
  Idea : Leap year = 400 se divisible, ya (4 se divisible aur 100 se nahi).

  Steps :
    1. 2000 leap hai, 1900 nahi.

  Dhyan rakhna : Sirf y % 4 check karna sabse common galti hai.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_169_Leap_Year_Planner.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n, y;
    cin >> n;
    while (n--) {
        cin >> y;
        bool leap = y % 400 == 0 || (y % 4 == 0 && y % 100 != 0);
        cout << y << ": " << (leap ? "Leap Year" : "Not a Leap Year") << "\n";
    }
}
