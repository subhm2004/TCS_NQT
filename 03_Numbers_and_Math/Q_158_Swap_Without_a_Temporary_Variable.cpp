/*
============================================================================
  Q 158. Swap Without a Temporary Variable
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk Q30, Ninja

  PROBLEM STATEMENT
  Swap A and B using arithmetic or XOR, with no third variable. Print the values before and
  after.

  Input       : A, then B
  Output      : Before and After lines
  Constraints : −10^9 ≤ A, B ≤ 10^9

  Example 1
    Input:
      5
      10
    Output:
      Before: A=5 B=10
      After: A=10 B=5

  Example 2
    Input:
      -3
      0
    Output:
      Before: A=-3 B=0
      After: A=0 B=-3

  HINGLISH ME SAMJHO
  Idea : Add-subtract trick: a = a + b, b = a - b (purana a), a = a - b (purana b).

  Steps :
    1. XOR se bhi hota hai: a^=b, b^=a, a^=b.

  Dhyan rakhna : a + b int se bahar ja sakta hai, long long lo.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_158_Swap_Without_a_Temporary_Variable.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long a, b;
    cin >> a >> b;
    cout << "Before: A=" << a << " B=" << b << "\n";
    a = a + b;
    b = a - b;
    a = a - b;
    cout << "After: A=" << a << " B=" << b << "\n";
}
