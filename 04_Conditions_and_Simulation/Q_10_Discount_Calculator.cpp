/*
============================================================================
  Q 10. Discount Calculator
============================================================================
  Topic    : Conditions and Simulation | Easy
  Kahan se : 21 Mar 2026, Shift 1

  PROBLEM STATEMENT
  A purchase gets 5% off below 1000, 10% off from 1000 up to but not including 5000, and 15%
  off from 5000. Print the payable amount with two decimals.

  Input       : One integer, amount
  Output      : Final amount, 2 decimals
  Constraints : Not stated

  Example 1
    Input:
      800
    Output:
      760.00

  Example 2
    Input:
      2000
    Output:
      1800.00

  HINGLISH ME SAMJHO
  Idea : Amount ke hisaab se 95, 90 ya 85 percent dena hai.

  Steps :
    1. a < 1000: 95%, a < 5000: 90%, warna 85%.
    2. printf %.2f.

  Dhyan rakhna : 1000 aur 5000 agle slab me aate hain.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_10_Discount_Calculator.cpp -o main && ./main
============================================================================
*/

#include <cstdio>
#include <iostream>
using namespace std;

int main() {
    long long a;
    cin >> a;
    int pay = a < 1000 ? 95 : a < 5000 ? 90 : 85;  // kitna percent dena hai
    printf("%.2f\n", a * pay / 100.0);
}
