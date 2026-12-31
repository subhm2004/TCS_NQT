/*
============================================================================
  Q 145. Decimal to Binary, Octal and Hex
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Print N in binary, octal and lowercase hexadecimal, without prefixes.

  Input       : One integer N
  Output      : Three values
  Constraints : N ≥ 0

  Example 1
    Input:
      255
    Output:
      11111111 377 ff

  Example 2
    Input:
      16
    Output:
      10000 20 10

  HINGLISH ME SAMJHO
  Idea : Ek hi function har base ke liye: remainder lo, base se divide karo, end me ulta.

  Steps :
    1. 0 ke liye alag se '0'.
    2. Hex letters lowercase chahiye.

  Complexity : Time O(log N)

  Run : g++ -std=c++17 Q_145_Decimal_to_Binary_Octal_and_Hex.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

string conv(long long n, int b) {
    if (n == 0) {
        return "0";
    }
    string s;
    for (; n; n /= b) {
        s += "0123456789abcdef"[n % b];
    }
    reverse(s.begin(), s.end());
    return s;
}

int main() {
    long long n;
    cin >> n;
    cout << conv(n, 2) << " " << conv(n, 8) << " " << conv(n, 16) << "\n";
}
