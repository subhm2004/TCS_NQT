/*
============================================================================
  Q 64. Sort Risk Levels 0, 1, 2
============================================================================
  Topic    : Sorting and Searching | Easy
  Kahan se : Day 1, Slot 2

  PROBLEM STATEMENT
  Each confiscated item has risk level 0, 1 or 2. Sort the array by risk.

  Input       : N, then N integers
  Output      : Sorted array
  Constraints : Values are 0, 1 or 2

  Example 1
    Input:
      7
      1 0 2 0 1 0 2
    Output:
      0 0 0 1 1 2 2

  Example 2
    Input:
      10
      2 1 0 2 1 0 0 1 2 0
    Output:
      0 0 0 0 1 1 1 2 2 2

  Note: One pass is enough with the Dutch national flag method.

  HINGLISH ME SAMJHO
  Idea : Ye Dutch National Flag problem hai. Teen pointers se ek hi pass me sort ho jata
         hai.

  Steps :
    1. low = agla 0 kahan rakhna hai, high = agla 2 kahan rakhna hai, mid = abhi ka element.
    2. 0 mile to low ke saath swap karo, dono aage.
    3. 2 mile to high ke saath swap karo, sirf high peeche lao.
    4. 1 mile to bas mid aage.

  Dhyan rakhna : 2 swap karne ke baad mid ko aage mat badhana, kyunki peeche se aaya element
                 abhi check nahi hua.

  Complexity : Time O(N), Space O(1)

  Run : g++ -std=c++17 Q_64_Sort_Risk_Levels_0_1_2.cpp -o main && ./main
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
    int low = 0, mid = 0, high = n - 1;
    while (mid <= high) {
        if (a[mid] == 0) {
            swap(a[low++], a[mid++]);
        } else if (a[mid] == 2) {
            swap(a[mid], a[high--]);
        } else {
            mid++;
        }
    }
    for (int x : a) {
        cout << x << " ";
    }
}
