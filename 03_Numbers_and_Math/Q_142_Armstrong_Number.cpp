/*
============================================================================
  Q 142. Armstrong Number
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  A number with k digits is an Armstrong number if the sum of its digits, each raised to the
  power k, equals the number.

  Input       : One integer N
  Output      : Yes or No
  Constraints : Not stated

  Example 1
    Input:
      153
    Output:
      Yes

  Example 2
    Input:
      370
    Output:
      Yes

  HINGLISH ME SAMJHO
  Idea : Digits ki ginti k, har digit ki power k ka sum number ke barabar ho to Armstrong.

  Steps :
    1. 153 = 1 + 125 + 27.
    2. String me padhne se ginti aur digits dono aasan.

  Dhyan rakhna : Har number me power 3 nahi, 4 digit wale me power 4 (9474).

  Complexity : Time O(digits²)

  Run : g++ -std=c++17 Q_142_Armstrong_Number.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    long long sum = 0;
    for (char c : s) {
        long long p = 1;
        for (size_t i = 0; i < s.size(); i++) {
            p *= c - '0';
        }
        sum += p;
    }
    cout << (sum == stoll(s) ? "Yes" : "No") << "\n";
}
