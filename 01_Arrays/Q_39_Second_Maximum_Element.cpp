/*
============================================================================
  Q 39. Second Maximum Element
============================================================================
  Topic    : Arrays | Easy
  Kahan se : 2026, Shift 2 (no date given)

  PROBLEM STATEMENT
  Print the second largest distinct value. Print −1 if all values are equal or there are
  fewer than two.

  Input       : N, then N integers
  Output      : Second maximum or -1
  Constraints : Not stated

  Example 1
    Input:
      5
      3 7 2 9 5
    Output:
      7

  Example 2
    Input:
      3
      5 5 5
    Output:
      -1

  HINGLISH ME SAMJHO
  Idea : Ek pass me do values: sabse bada aur doosra sabse bada.

  Steps :
    1. x > first: second = first, first = x.
    2. first se chhota par second se bada: second = x.

  Dhyan rakhna : x == first ko chhodna hai, warna 9 9 4 1 me second 9 aa jayega.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_39_Second_Maximum_Element.cpp -o main && ./main
============================================================================
*/

#include <climits>
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long first = LLONG_MIN, second = LLONG_MIN, x;
    while (n--) {
        cin >> x;
        if (x > first) {
            second = first, first = x;
        } else if (x < first && x > second) {
            second = x;
        }
    }
    cout << (second == LLONG_MIN ? -1 : second) << "\n";
}
