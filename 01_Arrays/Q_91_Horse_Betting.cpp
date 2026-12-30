/*
============================================================================
  Q 91. Horse Betting
============================================================================
  Topic    : Arrays | Medium
  Kahan se : PrepInsta advanced set (no date)

  PROBLEM STATEMENT
  Bob bets on a continuous run of horses and wants to spend strictly less than K in total.
  Find the longest run he can afford.

  Input       : N K, then N prices
  Output      : Length of the longest run
  Constraints : 2 ≤ N ≤ 10^5, K, prices ≤ 10^9

  Example 1
    Input:
      10 100
      30 40 50 20 20 10 90 10 10 10
    Output:
      3

  Example 2
    Input:
      10 100
      10 90 80 20 90 60 40 60 70 75
    Output:
      1

  Note: The source writes the first sample's N as 90, but it lists 10 prices.

  HINGLISH ME SAMJHO
  Idea : Sabse lambi window jiska sum K se strictly kam ho. Prices positive hain, isliye
         sliding window.

  Steps :
    1. Right jodo.
    2. sum >= K ho to left se hatao.
    3. Window ki length ka maximum.

  Dhyan rakhna : Sum exactly K allowed nahi hai.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_91_Horse_Betting.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    long long k;
    cin >> n >> k;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;
    long long s = 0;
    int best = 0;
    for (int l = 0, r = 0; r < n; r++) {
        s += a[r];
        while (l <= r && s >= k) s -= a[l++];
        best = max(best, r - l + 1);
    }
    cout << best << "\n";
}
