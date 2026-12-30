/*
============================================================================
  Q 46. Count Subarrays With a Target Sum
============================================================================
  Topic    : Arrays | Medium
  Kahan se : 26 Apr 2024

  PROBLEM STATEMENT
  An inventory report holds positive and negative integers. Count the contiguous subarrays
  whose sum equals the target.

  Input       : n, then n integers, then target
  Output      : The count
  Constraints : Not stated

  Example 1
    Input:
      8
      3 4 -7 1 3 3 1 -4
      7
    Output:
      4

  Example 2
    Input:
      3
      0 0 0
      0
    Output:
      6

  HINGLISH ME SAMJHO
  Idea : Prefix sum + hash map. Subarray ka sum = prefix[r] - prefix[l]. To har prefix ke
         liye dekho ki (prefix - target) pehle kitni baar aaya.

  Steps :
    1. cnt[0] = 1 rakho, khali prefix ke liye.
    2. s me element jodo, answer += cnt[s - target], phir cnt[s]++.

  Dhyan rakhna : Negative numbers hain isliye sliding window kaam nahi karega.

  Complexity : Time O(N) average

  Run : g++ -std=c++17 Q_46_Count_Subarrays_With_a_Target_Sum.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;
    long long target;
    cin >> target;
    unordered_map<long long, int> cnt;
    cnt[0] = 1;
    long long s = 0, ans = 0;
    for (long long x : a) {
        s += x;
        auto it = cnt.find(s - target);
        if (it != cnt.end()) ans += it->second;
        cnt[s]++;
    }
    cout << ans << "\n";
}
