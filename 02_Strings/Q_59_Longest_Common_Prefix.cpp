/*
============================================================================
  Q 59. Longest Common Prefix
============================================================================
  Topic    : Strings | Easy
  Kahan se : 8 May 2024, Shift 2

  PROBLEM STATEMENT
  Find the longest prefix shared by all the given strings.

  Input       : n, then n strings
  Output      : The prefix, or -1
  Constraints : Not stated

  Example 1
    Input:
      3
      flower flow flight
    Output:
      fl

  Example 2
    Input:
      2
      dog car
    Output:
      -1

  Note: Reported by name only. Printing −1 for no common prefix is this sheet's assumption.

  HINGLISH ME SAMJHO
  Idea : Pehli string ko prefix maano, har agli string ke saath jitna match kare utna chhota
         karte jao.

  Steps :
    1. Mismatch jahan ho wahan tak resize.
    2. Khali ho jaye to -1.

  Complexity : Time O(total letters)

  Run : g++ -std=c++17 Q_59_Longest_Common_Prefix.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    string p, s;
    cin >> n >> p;
    while (--n) {
        cin >> s;
        size_t k = 0;
        while (k < p.size() && k < s.size() && p[k] == s[k]) {
            k++;
        }
        p.resize(k);
    }
    cout << (p.empty() ? "-1" : p) << "\n";
}
