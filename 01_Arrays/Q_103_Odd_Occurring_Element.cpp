/*
============================================================================
  Q 103. Odd-Occurring Element
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Every value occurs an even number of times except one. Find that one.

  Input       : n, then n integers
  Output      : The value
  Constraints : Not stated

  Example 1
    Input:
      5
      2 2 3 1 1
    Output:
      3

  Example 2
    Input:
      5
      4 1 4 2 2
    Output:
      1

  HINGLISH ME SAMJHO
  Idea : XOR trick: x ^ x = 0 aur x ^ 0 = x. Jodi wale sab cut jayenge, akela bachega.

  Steps :
    1. Sab elements ka XOR hi answer.

  Complexity : Time O(N), Space O(1)

  Run : g++ -std=c++17 Q_103_Odd_Occurring_Element.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n, x, r = 0;
    cin >> n;
    while (n--) {
        cin >> x;
        r ^= x;
    }
    cout << r << "\n";
}
