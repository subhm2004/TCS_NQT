/*
============================================================================
  Q 154. Palindrome Numbers in a Range
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk Q19, Ninja

  PROBLEM STATEMENT
  List every palindrome number from A to B. If there are none, print No Palindromes.

  Input       : A, then B
  Output      : Palindromes, space-separated
  Constraints : 1 ≤ A ≤ B ≤ 10^6

  Example 1
    Input:
      10
      30
    Output:
      11 22

  Example 2
    Input:
      100
      110
    Output:
      101

  HINGLISH ME SAMJHO
  Idea : Har number ko ulta karke compare karo.

  Steps :
    1. Mile to print aur flag true.
    2. Koi na mile to No Palindromes.

  Complexity : Time O((B-A) × digits)

  Run : g++ -std=c++17 Q_154_Palindrome_Numbers_in_a_Range.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

bool isPal(int x) {
    int r = 0, t = x;
    for (; t; t /= 10) {
        r = r * 10 + t % 10;
    }
    return r == x;
}

int main() {
    int a, b;
    cin >> a >> b;
    bool any = false;
    for (int x = a; x <= b; x++) {
        if (isPal(x)) {
            cout << x << " ";
            any = true;
        }
    }
    if (!any) {
        cout << "No Palindromes";
    }
}
