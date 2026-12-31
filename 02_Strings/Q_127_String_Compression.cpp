/*
============================================================================
  Q 127. String Compression
============================================================================
  Topic    : Strings | Easy
  Kahan se : Campusmonk Q25, Ninja

  PROBLEM STATEMENT
  Replace each run of equal characters with the character and its count. If the result is
  not shorter than the original, print the original.

  Input       : One string
  Output      : Compressed or original string
  Constraints : 1 ≤ |S| ≤ 10^5, lowercase

  Example 1
    Input:
      aaabbc
    Output:
      aaabbc

  Example 2
    Input:
      abc
    Output:
      abc

  Note: a3b2c1 has 6 characters, the same as aaabbc, so the stated rule returns the
        original. The source's sample breaks its own rule.

  HINGLISH ME SAMJHO
  Idea : Same characters ka run gino aur character + count likho.

  Steps :
    1. j ko tab tak badhao jab tak s[j] == s[i].
    2. out me s[i] aur (j - i) jodo, phir i = j.
    3. Compressed chhota ho tabhi use print karo.

  Dhyan rakhna : Rule 'shorter' hai: aaabbc aur a3b2c1 dono 6 length ke hain, to original hi
                 print hoga.

  Complexity : Time O(length)

  Run : g++ -std=c++17 Q_127_String_Compression.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s, out;
    cin >> s;
    for (size_t i = 0; i < s.size();) {
        size_t j = i;
        while (j < s.size() && s[j] == s[i]) {
            j++;
        }
        out += s[i] + to_string(j - i);
        i = j;
    }
    cout << (out.size() < s.size() ? out : s) << "\n";
}
