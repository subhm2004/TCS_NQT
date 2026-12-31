/*
============================================================================
  Q 172. Insertion Sort
============================================================================
  Topic    : Sorting and Searching | Easy
  Kahan se : Question banks (no shift found)

  PROBLEM STATEMENT
  Sort an integer array in ascending order with insertion sort. Grow a sorted part from the
  left and insert each new element at its correct place by shifting the larger ones right.

  Input       : N, then N integers
  Output      : The sorted array, space-separated
  Constraints : Not stated

  Example 1
    Input:
      6
      5 2 4 6 1 3
    Output:
      1 2 3 4 5 6

  Example 2
    Input:
      5
      12 11 13 5 6
    Output:
      5 6 11 12 13

  Note: Listed in several TCS question banks, but no dated shift report was found for it.

  HINGLISH ME SAMJHO
  Idea : Taash ke patte lagane jaisa: naya patta uthao aur sorted hisse me sahi jagah ghusa
         do.

  Steps :
    1. i = 1 se: key = a[i].
    2. Key se bade elements ko ek-ek jagah right khiskao.
    3. Khali jagah par key rakho.

  Dhyan rakhna : j >= 0 ka check pehle likho, warna a[-1] access hoga.

  Complexity : Time O(N²), space O(1) extra

  Run : g++ -std=c++17 Q_172_Insertion_Sort.cpp -o main && ./main
============================================================================
*/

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

    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key) {  // bade elements right shift
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
    for (int x : a) {
        cout << x << " ";
    }
}
