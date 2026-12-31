/*
============================================================================
  Q 15. Minimum Array Rotations
============================================================================
  Topic    : Arrays | Easy
  Kahan se : 26 Mar 2026, Shifts 1 and 2

  PROBLEM STATEMENT
  Two arrays of the same size are given. Find the fewest single-step rotations, left or
  right, that turn arr1 into arr2. All steps go in one direction, so the answer is the
  smaller of the left count and the right count.

  Input       : n, then arr1, then arr2
  Output      : Minimum rotations
  Constraints : arr2 is a rotation of arr1

  Example 1
    Input:
      5
      1 2 3 4 5
      3 4 5 1 2
    Output:
      2

  Example 2
    Input:
      5
      1 2 3 4 5
      4 5 1 2 3
    Output:
      2

  Note: Printing −1 when no rotation works is this sheet's assumption.

  HINGLISH ME SAMJHO
  Idea : Har possible left rotation k try karo: a[(i + k) % n] == b[i] sab i ke liye.

  Steps :
    1. Match mile to left me k steps, right me n - k steps.
    2. Dono ka minimum.
    3. Pehle se same ho to 0.

  Dhyan rakhna : Repeated elements me ek se zyada k match kar sakte hain, isliye sab dekh ke
                 minimum lo.

  Complexity : Time O(N²)

  Run : g++ -std=c++17 Q_15_Minimum_Array_Rotations.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <climits>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for (int &x : a) {
        cin >> x;
    }
    for (int &x : b) {
        cin >> x;
    }
    int best = INT_MAX;
    for (int k = 0; k < n; k++) {  // k left rotations = n - k right rotations
        bool same = true;
        for (int i = 0; i < n && same; i++) {
            same = a[(i + k) % n] == b[i];
        }
        if (same) {
            best = min({best, k, n - k});
        }
    }
    cout << (best == INT_MAX ? -1 : best) << "\n";
}
