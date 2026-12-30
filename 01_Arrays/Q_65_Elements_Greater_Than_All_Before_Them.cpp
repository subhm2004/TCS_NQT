/*
============================================================================
  Q 65. Elements Greater Than All Before Them
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Day 2, Slot 1

  PROBLEM STATEMENT
  Count the elements that are strictly greater than every element before them. The first
  element always counts.

  Input       : N, then N integers
  Output      : The count
  Constraints : 1 ≤ N ≤ 20, 1 ≤ Arr[i] ≤ 10000

  Example 1
    Input:
      5
      7 4 8 2 9
    Output:
      3

  Example 2
    Input:
      5
      3 4 5 8 9
    Output:
      5

  HINGLISH ME SAMJHO
  Idea : Ab tak ka maximum yaad rakho. Jo element us se bada ho wahi count hoga.

  Steps :
    1. mx ko bahut chhota rakho taaki pehla element hamesha count ho.
    2. Har element x ke liye: x > mx ho to count++ aur mx = x.

  Dhyan rakhna : Strictly greater chahiye, barabar wala count nahi hota.

  Complexity : Time O(N), Space O(1)

  Run : g++ -std=c++17 Q_65_Elements_Greater_Than_All_Before_Them.cpp -o main && ./main
============================================================================
*/

#include <climits>
#include <iostream>
using namespace std;

int main() {
    int n, x, count = 0, mx = INT_MIN;
    cin >> n;
    while (n--) {
        cin >> x;
        if (x > mx) {
            count++;
            mx = x;
        }
    }
    cout << count << "\n";
}
