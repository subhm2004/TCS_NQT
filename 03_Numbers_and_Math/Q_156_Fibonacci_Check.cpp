/*
============================================================================
  Q 156. Fibonacci Check
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk Q22, Ninja

  PROBLEM STATEMENT
  Decide whether N belongs to the sequence 0, 1, 1, 2, 3, 5, 8, …

  Input       : One integer N
  Output      : "Fibonacci" or "Not Fibonacci"
  Constraints : 0 ≤ N ≤ 10^15

  Example 1
    Input:
      13
    Output:
      Fibonacci

  Example 2
    Input:
      14
    Output:
      Not Fibonacci

  HINGLISH ME SAMJHO
  Idea : Fibonacci bahut tezi se badhti hai, 10^15 tak sirf ~75 terms. To bas generate karte
         jao jab tak N se chhota ho.

  Steps :
    1. a = 0, b = 1. while a < N: aage badho.
    2. Ruke to a == N hai to Fibonacci.

  Dhyan rakhna : 5N²±4 wala perfect square trick 10^15 par overflow karta hai, isliye ye
                 tareeka safe hai.

  Complexity : Time O(log N)

  Run : g++ -std=c++17 Q_156_Fibonacci_Check.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long n, a = 0, b = 1;
    cin >> n;
    while (a < n) {
        long long c = a + b;
        a = b;
        b = c;
    }
    cout << (a == n ? "Fibonacci" : "Not Fibonacci") << "\n";
}
