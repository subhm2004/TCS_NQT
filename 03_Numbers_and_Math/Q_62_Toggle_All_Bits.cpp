/*
============================================================================
  Q 62. Toggle All Bits
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : September Day 1, Slot 1

  PROBLEM STATEMENT
  Write a positive integer in binary and flip every bit from the most significant 1
  downwards. Print the resulting decimal value.

  Input       : One integer N
  Output      : Value after toggling
  Constraints : 1 ≤ N ≤ 100

  Example 1
    Input:
      10
    Output:
      5

  Example 2
    Input:
      7
    Output:
      0

  HINGLISH ME SAMJHO
  Idea : Number ke jitne bits hain utne hi 1 wala mask banao, phir XOR karo. XOR with 1 bit
         ko ulta kar deta hai.

  Steps :
    1. N = 10 yaani 1010, isme 4 bits hain.
    2. 4 bits ka mask 1111 = 15.
    3. 10 ^ 15 = 0101 = 5.

  Dhyan rakhna : Seedha ~N mat likhna, wo saare 32 bits ulta kar dega aur negative answer
                 aayega.

  Complexity : Time O(log N)

  Run : g++ -std=c++17 Q_62_Toggle_All_Bits.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int mask = 1;
    while (mask < n) {
        mask = mask * 2 + 1;  // 1, 11, 111, ... jab tak n cover na ho
    }
    cout << (n ^ mask) << "\n";
}
