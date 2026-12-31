/*
============================================================================
  Q 108. Rotate Array, First Element Fixed
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Campusmonk Q3, Ninja

  PROBLEM STATEMENT
  Rotate the array clockwise by K positions, but leave the element at index 0 where it is.
  Only indices 1 to N−1 rotate.

  Input       : N, then N integers, then K
  Output      : The array after rotation
  Constraints : 1 ≤ N ≤ 1000, 1 ≤ K ≤ N

  Example 1
    Input:
      5
      1 2 3 4 5
      2
    Output:
      1 4 5 2 3

  Example 2
    Input:
      4
      9 1 2 3
      4
    Output:
      9 3 1 2

  Note: Marked as frequently repeated by the source.

  HINGLISH ME SAMJHO
  Idea : Index 0 ko chhod ke baaki N-1 elements ko right rotate karna hai.

  Steps :
    1. m = N-1 aur K = K % m, kyunki m baar ghumane par wahi array wapas aata hai.
    2. std::rotate se last K elements ko aage le aao.

  Dhyan rakhna : N = 1 par m = 0 hoga, K % 0 crash karega. Isliye pehle check.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_108_Rotate_Array_First_Element_Fixed.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    int k;
    cin >> k;
    int m = n - 1;
    if (m > 0) {
        k %= m;
        rotate(a.begin() + 1, a.end() - k, a.end());
    }
    for (int x : a) {
        cout << x << " ";
    }
}
