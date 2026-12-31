/*
============================================================================
  Q 135. Burrows-Wheeler Transform
============================================================================
  Topic    : Strings | Hard
  Kahan se : Campusmonk Q77, Prime

  PROBLEM STATEMENT
  Append $ to S, list all rotations and sort them. Print the last column, then the 0-based
  row that holds the original string.

  Input       : One string
  Output      : BWT string, then the row index
  Constraints : 1 ≤ |S| ≤ 1000, lowercase

  Example 1
    Input:
      banana
    Output:
      annb$aa
      4

  Example 2
    Input:
      abc
    Output:
      c$ab
      1

  Note: The source shows only the first output line. The index line is added here.

  HINGLISH ME SAMJHO
  Idea : String ke end me $ lagao, saare rotations banao, sort karo, last column print karo.

  Steps :
    1. Rotation i = s[i..] + s[..i].
    2. $ ASCII me letters se chhota hai isliye sabse upar aata hai.
    3. Original string jis row par ho uska index bhi print.

  Complexity : Time O(N² log N), N ≤ 1000

  Run : g++ -std=c++17 Q_135_Burrows_Wheeler_Transform.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// BURROWS-WHEELER TRANSFORM
// ────────────────────────────────────────────────────────────────────────────
// 1) End me '$' lagao.  2) Saari rotations banao.  3) Sort karo.
// 4) Har sorted rotation ka AAKHRI char = BWT.
// 5) Original string sorted list me kis index par — wo bhi print.
// COMPLEX: Time O(N^2 log N)  |  Space O(N^2)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    string s;
    cin >> s;
    s += '$';
    int n = s.size();
    vector<string> r(n);
    for (int i = 0; i < n; i++) {
        r[i] = s.substr(i) + s.substr(0, i);   // i se rotation
    }
    sort(r.begin(), r.end());
    for (auto &x : r) {
        cout << x.back();                // aakhri characters
    }
    cout << "\n" << find(r.begin(), r.end(), s) - r.begin() << "\n";
    return 0;
}
