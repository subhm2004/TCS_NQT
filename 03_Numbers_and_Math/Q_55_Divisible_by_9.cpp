/*
============================================================================
  Q 55. Divisible by 9
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : 3 May 2024

  PROBLEM STATEMENT
  A data warehouse stores three-digit numbers. Say whether the given number is divisible by
  9.

  Input       : One integer N
  Output      : Number N is (not) divisible by 9
  Constraints : 100 ≤ N ≤ 999

  Example 1
    Input:
      236
    Output:
      Number 236 is not divisible by 9

  Example 2
    Input:
      162
    Output:
      Number 162 is divisible by 9

  HINGLISH ME SAMJHO
  Idea : n % 9 == 0 check karo aur sentence print karo.

  Steps :
    1. Digit sum 9 se divisible ho tab bhi number divisible hota hai, wahi rule hai.

  Dhyan rakhna : Output ka sentence bilkul sample jaisa hona chahiye.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_55_Divisible_by_9.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    cout << "Number " << n << " is " << (n % 9 == 0 ? "" : "not ") << "divisible by 9\n";
}
