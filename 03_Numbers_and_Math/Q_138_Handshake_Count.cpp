/*
============================================================================
  Q 138. Handshake Count
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Everyone at a conference shakes hands once with everyone else. For each test case with N
  people, print the number of handshakes.

  Input       : T, then T values of N
  Output      : T answers, space-separated
  Constraints : Not stated

  Example 1
    Input:
      2
      1 4
    Output:
      0 6

  Example 2
    Input:
      1
      10
    Output:
      45

  HINGLISH ME SAMJHO
  Idea : N logon me se koi bhi 2 log ek baar haath milate hain, yaani nC2 = N(N-1)/2.

  Steps :
    1. Har test case ke liye formula lagao.

  Dhyan rakhna : N bada ho to N*(N-1) int se bahar jata hai, long long lo.

  Complexity : Time O(T)

  Run : g++ -std=c++17 Q_138_Handshake_Count.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        cout << n * (n - 1) / 2 << " ";
    }
}
