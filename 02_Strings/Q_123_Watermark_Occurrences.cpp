/*
============================================================================
  Q 123. Watermark Occurrences
============================================================================
  Topic    : Strings | Easy
  Kahan se : Campusmonk Q5, Ninja

  PROBLEM STATEMENT
  Count how many times string W occurs inside string D. Overlapping occurrences count
  separately.

  Input       : D, then W
  Output      : Number of occurrences
  Constraints : 1 ≤ |W| ≤ |D| ≤ 10^5, lowercase

  Example 1
    Input:
      aaaa
      aa
    Output:
      3

  Example 2
    Input:
      abcabcabc
      abc
    Output:
      3

  Note: Marked as repeated by the source.

  HINGLISH ME SAMJHO
  Idea : Overlap bhi ginna hai, isliye match milne ke baad W ki length jitna jump nahi
         karna. KMP use kiya hai taaki badi strings par bhi fast rahe.

  Steps :
    1. W + '#' + D banao aur prefix function nikaalo.
    2. Jahan prefix value |W| ke barabar ho wahan ek match khatam hua.

  Dhyan rakhna : find() ke saath pos + 1 se search karna bhi chalega, par 'aaaa...' jaise
                 case me slow hoga.

  Complexity : Time O(|D| + |W|)

  Run : g++ -std=c++17 Q_123_Watermark_Occurrences.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string d, w;
    cin >> d >> w;
    string s = w + "#" + d;
    int m = w.size(), count = 0;
    vector<int> p(s.size(), 0);  // p[i] = i tak sabse lamba prefix jo suffix bhi hai
    for (int i = 1; i < (int)s.size(); i++) {
        int k = p[i - 1];
        while (k && s[i] != s[k]) {
            k = p[k - 1];
        }
        if (s[i] == s[k]) {
            k++;
        }
        p[i] = k;
        if (k == m) {
            count++;
        }
    }
    cout << count << "\n";
}
