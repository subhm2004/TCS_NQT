/*
============================================================================
  Q 13. Hot Air Balloon: Maximum People
============================================================================
  Topic    : Greedy and Intervals | Medium
  Kahan se : 21 Mar 2026, Shift 2 (55 min)

  PROBLEM STATEMENT
  A balloon can lift at most X in total. Given the weights of N people, find the largest
  number of people who can board together.

  Input       : N X, then N weights
  Output      : Maximum number of people
  Constraints : Not stated

  Example 1
    Input:
      5 100
      20 30 50 10 40
    Output:
      4

  Example 2
    Input:
      4 100
      20 30 40 50
    Output:
      3

  HINGLISH ME SAMJHO
  Idea : Zyada log chahiye to halke log pehle bithao.

  Steps :
    1. Weights sort karo.
    2. Jab tak capacity bachi ho bithate jao.
    3. Pehla jo na aaye wahan ruk jao, uske baad sab aur bhaari hain.

  Dhyan rakhna : Yahan total weight maximum nahi, logon ki ginti maximum karni hai.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_13_Hot_Air_Balloon_Maximum_People.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    long long x;
    cin >> n >> x;
    vector<long long> w(n);
    for (auto &v : w) cin >> v;
    sort(w.begin(), w.end());
    int count = 0;
    for (long long v : w) {
        if (v > x) break;
        x -= v;
        count++;
    }
    cout << count << "\n";
}
