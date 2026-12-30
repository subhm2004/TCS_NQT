/*
============================================================================
  Q 50. Sum of the First N Fibonacci Numbers
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : 29 Apr 2024

  PROBLEM STATEMENT
  The series starts 0, 1, 1, 2, 3. Print the sum of its first n terms.

  Input       : One integer n
  Output      : The sum
  Constraints : 1 ≤ n ≤ 50

  Example 1
    Input:
      5
    Output:
      7

  Example 2
    Input:
      1
    Output:
      0

  HINGLISH ME SAMJHO
  Idea : Do variables a aur b se series chalao, har step a ko sum me jodo.

  Steps :
    1. Shuru a = 0, b = 1.
    2. N baar: sum += a, phir (a, b) = (b, a + b).

  Dhyan rakhna : Series 0 se shuru hai, isliye n = 1 ka answer 0 hai. n = 50 par long long
                 zaroori.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_50_Sum_of_the_First_N_Fibonacci_Numbers.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long a = 0, b = 1, s = 0;
    while (n--) {
        s += a;
        long long c = a + b;
        a = b;
        b = c;
    }
    cout << s << "\n";
}
