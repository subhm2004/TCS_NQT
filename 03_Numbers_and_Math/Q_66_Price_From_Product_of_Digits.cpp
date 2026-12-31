/*
============================================================================
  Q 66. Price From Product of Digits
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Day 2, Slot 1

  PROBLEM STATEMENT
  The price of an item is the product of all digits of its code N. Print the price.

  Input       : One integer N
  Output      : Product of digits
  Constraints : Not stated

  Example 1
    Input:
      5244
    Output:
      160

  Example 2
    Input:
      909
    Output:
      0

  HINGLISH ME SAMJHO
  Idea : Har digit nikaal ke multiply karte jao.

  Steps :
    1. N ko string ki tarah padho, har character ka digit = c - '0'.
    2. Product me multiply karo.

  Dhyan rakhna : Kisi bhi digit me 0 hua to answer 0 hai. Product ke liye long long lo.

  Complexity : Time O(digits)

  Run : g++ -std=c++17 Q_66_Price_From_Product_of_Digits.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    long long p = 1;
    for (char c : s) {
        p *= c - '0';
    }
    cout << p << "\n";
}
