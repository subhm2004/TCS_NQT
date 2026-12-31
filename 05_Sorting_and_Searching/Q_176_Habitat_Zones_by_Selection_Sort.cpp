/*
============================================================================
  Q 176. Habitat Zones by Selection Sort
============================================================================
  Topic    : Sorting and Searching | Easy
  Kahan se : Campusmonk Q23, Ninja

  PROBLEM STATEMENT
  Sort N capacities in ascending order using selection sort.

  Input       : N, then N integers
  Output      : Sorted values
  Constraints : 1 ≤ N ≤ 1000, 1 ≤ capacity ≤ 10^6

  Example 1
    Input:
      5
      64 25 12 22 11
    Output:
      11 12 22 25 64

  Example 2
    Input:
      4
      2 1 2 1
    Output:
      1 1 2 2

  HINGLISH ME SAMJHO
  Idea : Har baar bache hue hisse ka minimum dhoondo aur use aage rakho.

  Steps :
    1. i = 0 se: i se n-1 tak minimum ka index.
    2. a[i] se swap.
    3. Isse i tak ka hissa sorted ho jata hai.

  Complexity : Time O(N²), Space O(1)

  Run : g++ -std=c++17 Q_176_Habitat_Zones_by_Selection_Sort.cpp -o main && ./main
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
    for (int i = 0; i < n - 1; i++) {
        int mn = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[mn]) {
                mn = j;
            }
        }
        swap(a[i], a[mn]);
    }
    for (int x : a) {
        cout << x << " ";
    }
}
