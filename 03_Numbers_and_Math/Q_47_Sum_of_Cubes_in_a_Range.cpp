/*
============================================================================
  Q 47. Sum of Cubes in a Range
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : 26 Apr 2024

  PROBLEM STATEMENT
  Add the cubes of all integers from n to m, both included.

  Input       : n m
  Output      : Sum of cubes
  Constraints : Not stated

  Example 1
    Input:
      4 9
    Output:
      1989

  Example 2
    Input:
      1 1
    Output:
      1

  HINGLISH ME SAMJHO
  Idea : n se m tak loop aur i³ jodo.

  Steps :
    1. Formula se bhi hota hai: 1³ + ... + k³ = (k(k+1)/2)², to answer = f(m) - f(n-1).

  Dhyan rakhna : i*i*i int me 1290 ke baad overflow karta hai, long long lo.

  Complexity : Time O(M - N)

  Run : g++ -std=c++17 Q_47_Sum_of_Cubes_in_a_Range.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long n, m, s = 0;
    cin >> n >> m;
    for (long long i = n; i <= m; i++) {
        s += i * i * i;
    }
    cout << s << "\n";
}
