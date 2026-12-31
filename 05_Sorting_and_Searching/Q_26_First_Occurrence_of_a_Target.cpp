/*
============================================================================
  Q 26. First Occurrence of a Target
============================================================================
  Topic    : Sorting and Searching | Easy
  Kahan se : 9 June 2026

  PROBLEM STATEMENT
  Print the index (0-based) of the first element equal to the target, or -1 if it is absent.

  Input       : n, then n integers, then target
  Output      : Index or -1
  Constraints : Not stated

  Example 1
    Input:
      6
      4 2 7 2 9 2
      2
    Output:
      1

  Example 2
    Input:
      4
      5 8 1 6
      3
    Output:
      -1

  HINGLISH ME SAMJHO
  Idea : Linear search, pehla match milte hi ruk jao.

  Steps :
    1. std::find iterator deta hai, begin() ghatao to index.
    2. Na mile to -1.

  Dhyan rakhna : Array sorted nahi hai, binary search mat lagana.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_26_First_Occurrence_of_a_Target.cpp -o main && ./main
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
    int target;
    cin >> target;
    auto it = find(a.begin(), a.end(), target);
    cout << (it == a.end() ? -1 : it - a.begin()) << "\n";
}
