/*
============================================================================
  Q 178. Bubble Sort Passes
============================================================================
  Topic    : Sorting and Searching | Medium
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Find how many bubble sort passes contain at least one swap.

  Input       : n, then n integers
  Output      : Number of passes
  Constraints : Not stated

  Example 1
    Input:
      5
      1 2 3 4 5
    Output:
      0

  Example 2
    Input:
      5
      5 4 3 2 1
    Output:
      4

  HINGLISH ME SAMJHO
  Idea : Bubble sort chalao aur wo passes gino jinme kam se kam ek swap hua.

  Steps :
    1. Bina swap wala pass aate hi ruk jao, use mat gino.
    2. Trick: answer = kisi element ke pehle us se bade elements ki maximum ginti.

  Complexity : Time O(N²)

  Run : g++ -std=c++17 Q_178_Bubble_Sort_Passes.cpp -o main && ./main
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
    for (int &x : a) cin >> x;
    int passes = 0;
    while (true) {
        bool swapped = false;
        for (int j = 0; j + 1 < n; j++)
            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
                swapped = true;
            }
        if (!swapped) break;
        passes++;
    }
    cout << passes << "\n";
}
