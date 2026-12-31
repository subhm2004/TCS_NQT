/*
============================================================================
  Q 140. Prime Check
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Decide whether N is prime.

  Input       : One integer N
  Output      : Prime or Not Prime
  Constraints : N ≥ 1

  Example 1
    Input:
      7
    Output:
      Prime

  Example 2
    Input:
      12
    Output:
      Not Prime

  HINGLISH ME SAMJHO
  Idea : 2 se √N tak koi bhi divide kar de to prime nahi. √N ke baad naya factor nahi milta.

  Dhyan rakhna : 1 prime nahi hai.

  Complexity : Time O(√N)

  Run : g++ -std=c++17 Q_140_Prime_Check.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    bool ok = n > 1;
    for (long long d = 2; d * d <= n && ok; d++) {
        if (n % d == 0) {
            ok = false;
        }
    }
    cout << (ok ? "Prime" : "Not Prime") << "\n";
}
