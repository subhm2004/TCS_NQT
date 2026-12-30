/*
============================================================================
  Q 77. Candy Jar
============================================================================
  Topic    : Conditions and Simulation | Easy
  Kahan se : PrepInsta TCS list (no date)

  PROBLEM STATEMENT
  A jar holds N = 10 candies and must always keep at least K = 5. A customer orders some
  candies. Print how many are sold and how many are left. An order that is not possible is
  invalid.

  Input       : One integer, the order
  Output      : Two lines
  Constraints : N = 10, K = 5

  Example 1
    Input:
      3
    Output:
      NUMBER OF CANDIES SOLD : 3
      NUMBER OF CANDIES LEFT : 7

  Example 2
    Input:
      0
    Output:
      INVALID INPUT
      NUMBER OF CANDIES LEFT : 10

  HINGLISH ME SAMJHO
  Idea : Jar me 10 candies, kam se kam 5 bachni chahiye. To order 1 se 5 ke beech hi valid.

  Steps :
    1. Valid: sold aur left print.
    2. Invalid: INVALID INPUT aur left 10.

  Complexity : Time O(1)

  Run : g++ -std=c++17 Q_77_Candy_Jar.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    const int N = 10, K = 5;
    int x;
    cin >> x;
    if (x >= 1 && N - x >= K) {
        cout << "NUMBER OF CANDIES SOLD : " << x << "\n";
        x = N - x;
    } else {
        cout << "INVALID INPUT\n";
        x = N;
    }
    cout << "NUMBER OF CANDIES LEFT : " << x << "\n";
}
