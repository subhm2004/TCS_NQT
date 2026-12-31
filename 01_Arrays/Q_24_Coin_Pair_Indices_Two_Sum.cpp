/*
============================================================================
  Q 24. Coin Pair Indices (Two Sum)
============================================================================
  Topic    : Arrays | Easy
  Kahan se : 5 June 2026

  PROBLEM STATEMENT
  Find the indices (0-based) of two coins whose values add up to the target.

  Input       : n, then n coin values, then target
  Output      : The two indices
  Constraints : Not stated

  Example 1
    Input:
      4
      2 7 11 15
      9
    Output:
      0 1

  Example 2
    Input:
      3
      3 2 4
      6
    Output:
      1 2

  Note: The source page also says June 2025 in one place, so treat the year with care.

  HINGLISH ME SAMJHO
  Idea : Har element par dekho: target - a[i] pehle aa chuka hai kya?

  Steps :
    1. Map me value se index.
    2. Mil gaya to dono index print aur khatam.
    3. Warna current ko map me daalo.

  Dhyan rakhna : Pehle check phir insert, warna element khud se jodi bana lega.

  Complexity : Time O(N) on average

  Run : g++ -std=c++17 Q_24_Coin_Pair_Indices_Two_Sum.cpp -o main && ./main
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
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    int target;
    cin >> target;
    unordered_map<int, int> pos;
    for (int i = 0; i < n; i++) {
        auto it = pos.find(target - a[i]);
        if (it != pos.end()) {
            cout << it->second << " " << i << "\n";
            return 0;
        }
        pos.insert({a[i], i});
    }
    cout << -1 << "\n";
}
