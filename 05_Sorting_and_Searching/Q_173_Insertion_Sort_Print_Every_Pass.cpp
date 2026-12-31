/*
============================================================================
  Q 173. Insertion Sort: Print Every Pass
============================================================================
  Topic    : Sorting and Searching | Easy
  Kahan se : Practice variant (not reported)

  PROBLEM STATEMENT
  Run insertion sort on N integers and print the whole array after each pass, from the
  second element to the last. This is a practice variant written for this sheet.

  Input       : N, then N integers
  Output      : N−1 lines, the array after each pass
  Constraints : 2 ≤ N ≤ 1000

  Example 1
    Input:
      5
      12 11 13 5 6
    Output:
      11 12 13 5 6
      11 12 13 5 6
      5 11 12 13 6
      5 6 11 12 13

  Example 2
    Input:
      3
      1 2 3
    Output:
      1 2 3
      1 2 3

  HINGLISH ME SAMJHO
  Idea : Insertion sort wahi, bas har i ke baad poori array print.

  Steps :
    1. N elements ke liye N-1 lines.
    2. Pehle se sorted array me bhi har pass print hota hai.

  Dhyan rakhna : Print outer loop ke andar aur inner loop ke bahar.

  Complexity : Time O(N²), space O(1) extra

  Run : g++ -std=c++17 Q_173_Insertion_Sort_Print_Every_Pass.cpp -o main && ./main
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
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
        for (int x : a) {
            cout << x << " ";
        }
        cout << "\n";
    }
}
