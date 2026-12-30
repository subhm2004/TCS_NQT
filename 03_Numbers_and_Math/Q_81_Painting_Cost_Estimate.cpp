/*
============================================================================
  Q 81. Painting Cost Estimate
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : PrepInsta TCS list (no date)

  PROBLEM STATEMENT
  Interior walls cost 18 per square foot and exterior walls 12. Given the wall counts and
  each wall's area, print the total cost with one decimal.

  Input       : Interior count, exterior count, then all areas
  Output      : Total estimated Cost : X INR
  Constraints : A count can be 0

  Example 1
    Input:
      6
      3
      12.3 15.2 12.3 15.2 12.3 15.2
      10.10 10.10 10.00
    Output:
      Total estimated Cost : 1847.4 INR

  Example 2
    Input:
      0
      1
      10
    Output:
      Total estimated Cost : 120.0 INR

  HINGLISH ME SAMJHO
  Idea : Pehle a interior areas, phir b exterior areas.

  Steps :
    1. cost = interior sum × 18 + exterior sum × 12.
    2. Count 0 ho to loop chalega hi nahi.

  Dhyan rakhna : Ek decimal tak print.

  Complexity : Time O(walls)

  Run : g++ -std=c++17 Q_81_Painting_Cost_Estimate.cpp -o main && ./main
============================================================================
*/

#include <cstdio>
#include <iostream>
using namespace std;

int main() {
    int a, b;
    double x, cost = 0;
    cin >> a >> b;
    while (a--) {
        cin >> x;
        cost += x * 18;
    }
    while (b--) {
        cin >> x;
        cost += x * 12;
    }
    printf("Total estimated Cost : %.1f INR\n", cost);
}
