/*
============================================================================
  Q 157. Canteen Bill Splitter
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk Q27, Ninja

  PROBLEM STATEMENT
  N friends split a bill of B equally, and each share is rounded up to a whole number. Print
  the share, the total collected and the extra.

  Input       : N, then B
  Output      : Each pays, Total collected and Extra on three lines
  Constraints : 1 ≤ N ≤ 1000, 1 ≤ B ≤ 10^6

  Example 1
    Input:
      3
      100
    Output:
      Each pays: 34
      Total collected: 102
      Extra: 2

  Example 2
    Input:
      4
      100
    Output:
      Each pays: 25
      Total collected: 100
      Extra: 0

  HINGLISH ME SAMJHO
  Idea : Ceiling division: (B + N - 1) / N.

  Steps :
    1. Total = share × N, extra = total - B.

  Dhyan rakhna : ceil(B / N) integer division ke baad koi kaam ka nahi.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_157_Canteen_Bill_Splitter.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long n, b;
    cin >> n >> b;
    long long each = (b + n - 1) / n;
    cout << "Each pays: " << each << "\nTotal collected: " << each * n
         << "\nExtra: " << each * n - b << "\n";
}
