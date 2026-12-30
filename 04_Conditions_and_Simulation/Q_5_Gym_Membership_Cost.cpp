/*
============================================================================
  Q 5. Gym Membership Cost
============================================================================
  Topic    : Conditions and Simulation | Easy
  Kahan se : 20 Mar 2026, Shift 1

  PROBLEM STATEMENT
  A gym charges by membership length: 1 month 2000, 2–3 months 5000, 4–6 months 9000, more
  than 6 months 15000. Zero or a negative number of months is invalid.

  Input       : One integer, months
  Output      : "Cost: X" or "Invalid Input"
  Constraints : Not stated

  Example 1
    Input:
      1
    Output:
      Cost: 2000

  Example 2
    Input:
      3
    Output:
      Cost: 5000

  Note: Reports disagree. A second version accepts only 9 months (12000) and 12 months
        (15000) above 6 and prints Error for the rest. Read the slab table in your paper
        carefully.

  HINGLISH ME SAMJHO
  Idea : Seedhi if-else ladder.

  Steps :
    1. Pehle galat input (0 ya negative) hatao.
    2. Phir limits chhoti se badi: 1, 3, 6, baaki.

  Dhyan rakhna : Alag shifts me slab table alag yaad kiya gaya hai, paper ka table hi follow
                 karna.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_5_Gym_Membership_Cost.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int m;
    cin >> m;
    if (m <= 0) {
        cout << "Invalid Input\n";
        return 0;
    }
    int cost = m == 1 ? 2000 : m <= 3 ? 5000 : m <= 6 ? 9000 : 15000;
    cout << "Cost: " << cost << "\n";
}
