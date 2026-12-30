/*
============================================================================
  Q 86. Mixed Series of 7s and 6s
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : PrepInsta TCS list (no date)

  PROBLEM STATEMENT
  In the series 0, 0, 7, 6, 14, 12, 21, 18, 28, … odd positions are multiples of 7 and even
  positions are multiples of 6. Print the Nth term.

  Input       : One integer N
  Output      : Nth term
  Constraints : The source asks for the 15th term

  Example 1
    Input:
      15
    Output:
      49

  Example 2
    Input:
      8
    Output:
      18

  HINGLISH ME SAMJHO
  Idea : Odd positions: 0, 7, 14, ... = 7 × (n / 2). Even positions: 0, 6, 12, ... = 6 × (n
         / 2 - 1).

  Steps :
    1. n = 15: 7 × 7 = 49.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_86_Mixed_Series_of_7s_and_6s.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    cout << (n % 2 ? 7 * (n / 2) : 6 * (n / 2 - 1)) << "\n";
}
