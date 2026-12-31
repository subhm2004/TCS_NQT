/*
============================================================================
  Q 174. Bubble Sort
============================================================================
  Topic    : Sorting and Searching | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Sort the array in ascending order with bubble sort.

  Input       : n, then n integers
  Output      : Sorted array
  Constraints : Not stated

  Example 1
    Input:
      6
      64 34 25 12 22 11
    Output:
      11 12 22 25 34 64

  Example 2
    Input:
      3
      3 1 2
    Output:
      1 2 3

  HINGLISH ME SAMJHO
  Idea : Paas-paas ke do elements compare karo, galat order ho to swap. Har pass me sabse
         bada end me pahunch jata hai.

  Steps :
    1. Pass i ke baad last i elements sorted.
    2. Kisi pass me swap na ho to ruk jao.

  Dhyan rakhna : Inner loop n - 1 - i tak.

  Complexity : Time O(N²), Space O(1)

  Run : g++ -std=c++17 Q_174_Bubble_Sort.cpp -o main && ./main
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
        bool swapped = false;
        for (int j = 0; j + 1 < n - i; j++) {
            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
    for (int x : a) {
        cout << x << " ";
    }
}
