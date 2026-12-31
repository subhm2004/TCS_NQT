/*
============================================================================
  Q 85. Doctor's Daily Income
============================================================================
  Topic    : Conditions and Simulation | Easy
  Kahan se : PrepInsta TCS list (no date)

  PROBLEM STATEMENT
  The fee is 200 below age 17, 400 from 17 to 40, and 300 above 40. Given the ages of the
  day's patients, print the total income.

  Input       : Ages until the input ends
  Output      : Total Income X INR
  Constraints : 1 ≤ age ≤ 120, at most 20 patients

  Example 1
    Input:
      20 30 40 50 2 3 14
    Output:
      Total Income 2100 INR

  Example 2
    Input:
      121
    Output:
      INVALID INPUT

  Note: The fees are 400 × 3 + 300 + 200 × 3 = 2100.

  HINGLISH ME SAMJHO
  Idea : Input khatam hone tak ages padho (while cin >> x).

  Steps :
    1. Age galat (<= 0 ya > 120) ya 20 se zyada patients ho to INVALID.
    2. 17 se kam 200, 40 tak 400, warna 300.

  Dhyan rakhna : 17 aur 40 dono 400 wale group me hain.

  Complexity : Time O(patients)

  Run : g++ -std=c++17 Q_85_Doctors_Daily_Income.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int age, count = 0, total = 0;
    bool ok = true;
    while (cin >> age) {
        if (age <= 0 || age > 120 || ++count > 20) {
            ok = false;
        }
        total += age < 17 ? 200 : age <= 40 ? 400 : 300;
    }
    if (ok) {
        cout << "Total Income " << total << " INR\n";
    } else {
        cout << "INVALID INPUT\n";
    }
}
