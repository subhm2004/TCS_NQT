/*
============================================================================
  Q 130. Radiant Gemstones
============================================================================
  Topic    : Strings | Medium
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Each rock is a string of gem letters. Count the letters that appear in every rock.

  Input       : N, then N strings
  Output      : Number of common letters
  Constraints : Not stated

  Example 1
    Input:
      3
      abc acd ac
    Output:
      2

  Example 2
    Input:
      2
      abc def
    Output:
      0

  HINGLISH ME SAMJHO
  Idea : Jo letter har string me ho wahi radiant hai. Har letter ke liye gino ki kitni
         strings me aaya.

  Steps :
    1. Ek string me letter baar-baar aaye to bhi ek hi baar ginna hai, isliye set banao.
    2. cnt[letter] == N ho to wo common hai.

  Complexity : Time O(total letters)

  Run : g++ -std=c++17 Q_130_Radiant_Gemstones.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <map>
#include <set>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<char, int> cnt;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        for (char c : set<char>(s.begin(), s.end())) cnt[c]++;
    }
    int ans = 0;
    for (auto &[c, k] : cnt)
        if (k == n) ans++;
    cout << ans << "\n";
}
