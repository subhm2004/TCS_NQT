/*
============================================================================
  Q 109. Product of Non-Zero Elements
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Campusmonk Q11, Ninja

  PROBLEM STATEMENT
  Multiply all the non-zero elements. If every element is zero, print 0.

  Input       : N, then N integers
  Output      : The product
  Constraints : 1 ≤ N ≤ 100, 0 ≤ arr[i] ≤ 1000

  Example 1
    Input:
      6
      4 0 3 0 2 5
    Output:
      120

  Example 2
    Input:
      3
      0 0 0
    Output:
      0

  Note: The product can pass 64 bits at the upper limits.

  HINGLISH ME SAMJHO
  Idea : Zero chhod ke sabka product.

  Steps :
    1. found flag rakho taaki sab zero hone par 0 print ho.

  Dhyan rakhna : Badi values me product 64-bit se bahar ja sakta hai, exam me limits dekh
                 lena.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_109_Product_of_Non_Zero_Elements.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    long long x, p = 1;
    bool found = false;
    cin >> n;
    while (n--) {
        cin >> x;
        if (x != 0) {
            p *= x;
            found = true;
        }
    }
    cout << (found ? p : 0) << "\n";
}
