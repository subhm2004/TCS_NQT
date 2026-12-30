/*
============================================================================
  Q 107. Missing Number From 1 to N
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  N−1 distinct integers from 1 to N are given. Find the missing one.

  Input       : N, then N−1 integers
  Output      : Missing number
  Constraints : Not stated

  Example 1
    Input:
      5
      1 2 4 5
    Output:
      3

  Example 2
    Input:
      5
      2 3 4 5
    Output:
      1

  HINGLISH ME SAMJHO
  Idea : 1 se N ka sum N(N+1)/2 hota hai. Usme se array ka sum ghatao, jo bacha wahi
         missing.

  Dhyan rakhna : Array me N-1 numbers hi aate hain, N padhne ki koshish mat karna.

  Complexity : Time O(N), Space O(1)

  Run : g++ -std=c++17 Q_107_Missing_Number_From_1_to_N.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    long long n, x;
    cin >> n;
    long long s = n * (n + 1) / 2;
    for (int i = 1; i < n; i++) {
        cin >> x;
        s -= x;
    }
    cout << s << "\n";
}
