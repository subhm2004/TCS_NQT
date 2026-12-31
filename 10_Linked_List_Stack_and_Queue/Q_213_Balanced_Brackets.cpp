/*
============================================================================
  Q 213. Balanced Brackets
============================================================================
  Topic    : Linked List, Stack and Queue | Medium
  Kahan se : Campusmonk Q37, Digital

  PROBLEM STATEMENT
  Check whether every bracket in a string of (), {} and [] is closed by the right type in
  the right order. An empty string is balanced.

  Input       : One bracket string
  Output      : "Balanced" or "Not Balanced"
  Constraints : 0 ≤ |S| ≤ 10^5

  Example 1
    Input:
      {[()]}
    Output:
      Balanced

  Example 2
    Input:
      {[(])}
    Output:
      Not Balanced

  Note: Marked as repeatedly asked by the source.

  HINGLISH ME SAMJHO
  Idea : Stack ka classic question. Jo bracket last me khula wahi pehle band hona chahiye.

  Steps :
    1. Open bracket: stack me push.
    2. Close bracket: stack khali ho ya top match na kare to Not Balanced.
    3. End me stack khali hona chahiye.

  Dhyan rakhna : '((' me koi galat closing nahi hai par stack khali nahi, isliye end ka
                 check zaroori.

  Complexity : Time O(N), Space O(N)

  Run : g++ -std=c++17 Q_213_Balanced_Brackets.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// BALANCED BRACKETS — stack
// ────────────────────────────────────────────────────────────────────────────
// Khulne wala stack par. Band wala aaye to top par usi type ka khulne wala chahiye.
// End me stack khaali hona chahiye. String ko hi stack ki tarah use kiya hai.
// COMPLEX: Time O(N)  |  Space O(N)
// ════════════════════════════════════════════════════════════════════════════

// ── isBalanced: (), {}, [] sahi order me band? ──────────────────────────────
//   1) Open -> push
//   2) Close -> top match na kare ya khaali -> false, warna pop
//   3) End me khaali?
bool isBalanced(const string &s) {
    string st;
    for (char c : s) {
        if (c == '(' || c == '{' || c == '[') {
            st.push_back(c);
        } else if (c == ')' || c == '}' || c == ']') {
            char open = c == ')' ? '(' : c == '}' ? '{' : '[';
            if (st.empty() || st.back() != open) {
                return false;
            }
            st.pop_back();
        }
    }
    return st.empty();
}

int main() {
    string s;
    getline(cin, s);                                   // khaali string bhi ho sakti
    cout << (isBalanced(s) ? "Balanced" : "Not Balanced") << "\n";
    return 0;
}
