/*
============================================================================
  Q 3. Prime Factors in Ascending Order
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : 12 Jan 2026, TCS TAG test

  PROBLEM STATEMENT
  Print the prime factors of n in ascending order, repeating each as often as it divides n.

  Input       : One integer n
  Output      : Prime factors, space-separated
  Constraints : Not stated

  Example 1
    Input:
      36
    Output:
      2 2 3 3

  Example 2
    Input:
      97
    Output:
      97

  HINGLISH ME SAMJHO
  Idea : Sabse chhote prime se divide karte jao jab tak ho sake, phir agla.

  Steps :
    1. p * p <= n tak chalo.
    2. Loop ke baad n > 1 bacha to wo khud prime hai.
    3. Chhote factors pehle nikal jate hain, isliye p hamesha prime hi milega.

  Dhyan rakhna : Last bacha hua prime print karna mat bhoolna (97 ka case).

  Complexity : Time O(√n)

  Run : g++ -std=c++17 Q_3_Prime_Factors_in_Ascending_Order.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    for (long long p = 2; p * p <= n; p++) {
        while (n % p == 0) {
            cout << p << " ";
            n /= p;
        }
    }
    if (n > 1) {
        cout << n;
    }
}
