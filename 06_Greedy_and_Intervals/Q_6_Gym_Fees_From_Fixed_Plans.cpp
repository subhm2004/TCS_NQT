/*
============================================================================
  Q 6. Gym Fees From Fixed Plans
============================================================================
  Topic    : Greedy and Intervals | Easy
  Kahan se : March 2026 (posted 20 Mar)

  PROBLEM STATEMENT
  Plans exist for 3, 6, 9 and 12 months at 5000, 9000, 12000 and 15000. Cover N months by
  taking the longest plan first (12, then 9, 6, 3) and print the total. If N is not a
  multiple of 3, print Error.

  Input       : One integer N
  Output      : Total cost or "Error"
  Constraints : Not stated

  Example 1
    Input:
      21
    Output:
      27000

  Example 2
    Input:
      10
    Output:
      Error

  Note: The 21-month sample comes from a prep site's rebuild of this question, not from the
        exam screen.

  HINGLISH ME SAMJHO
  Idea : Greedy: sabse lamba plan pehle, kyunki per month wahi sasta hai.

  Steps :
    1. n % 3 != 0 ho to Error.
    2. 12 ke jitne plan aayein lo, phir bacha hua 9, 6, 3 se.
    3. 21 = 12 + 9: 15000 + 12000 = 27000.

  Dhyan rakhna : Greedy yahan prices ki wajah se sahi hai, har price list par nahi hota.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_6_Gym_Fees_From_Fixed_Plans.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <utility>
using namespace std;

int main() {
    long long n, total = 0;
    cin >> n;
    if (n % 3 != 0) {
        cout << "Error\n";
        return 0;
    }
    for (auto [months, price] : {pair{12, 15000}, {9, 12000}, {6, 9000}, {3, 5000}}) {
        total += n / months * price;
        n %= months;
    }
    cout << total << "\n";
}
