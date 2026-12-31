/*
============================================================================
  Q 105. Remove Duplicates, Keep Order
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Print each distinct value once, in order of first appearance.

  Input       : n, then n integers
  Output      : Distinct values
  Constraints : Not stated

  Example 1
    Input:
      7
      1 2 2 3 4 4 5
    Output:
      1 2 3 4 5

  Example 2
    Input:
      5
      3 1 3 2 1
    Output:
      3 1 2

  HINGLISH ME SAMJHO
  Idea : Set me daalte waqt pata chal jata hai ki naya hai ya nahi. insert().second true ho
         to print.

  Steps :
    1. Order apne aap wahi rehta hai.

  Complexity : Time O(N) average

  Run : g++ -std=c++17 Q_105_Remove_Duplicates_Keep_Order.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int n, x;
    cin >> n;
    unordered_set<int> seen;
    while (n--) {
        cin >> x;
        if (seen.insert(x).second) {
            cout << x << " ";
        }
    }
}
