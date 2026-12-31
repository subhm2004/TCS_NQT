/*
============================================================================
  Q 155. Decimal to Hexadecimal
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk Q20, Ninja

  PROBLEM STATEMENT
  Convert N to hexadecimal with capital letters.

  Input       : One integer N
  Output      : Hexadecimal string
  Constraints : 0 ≤ N ≤ 10^9

  Example 1
    Input:
      255
    Output:
      FF

  Example 2
    Input:
      16
    Output:
      10

  HINGLISH ME SAMJHO
  Idea : Baar-baar 16 se divide karo, remainder ka character lo, end me ulta karo.

  Steps :
    1. Remainder 10 se 15 ke liye A se F.

  Dhyan rakhna : N = 0 ka loop nahi chalega, isliye '0' alag se handle.

  Complexity : Time O(log N)

  Run : g++ -std=c++17 Q_155_Decimal_to_Hexadecimal.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
    long long n;
    cin >> n;
    string s;
    if (n == 0) {
        s = "0";
    }
    for (; n; n /= 16) {
        s += "0123456789ABCDEF"[n % 16];
    }
    reverse(s.begin(), s.end());
    cout << s << "\n";
}
