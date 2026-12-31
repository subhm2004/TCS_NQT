/*
============================================================================
  Q 8. Sort Pairs Using Selection Sort
============================================================================
  Topic    : Sorting and Searching | Easy
  Kahan se : 20 Mar 2026, Shift 2

  PROBLEM STATEMENT
  You get N pairs (a, b). Arrange them in ascending order of a. When two pairs have the same
  a, the one with the smaller b comes first. The question names selection sort as the
  method.

  Input       : N, then N lines with two integers a b
  Output      : The sorted pairs, one per line
  Constraints : Not stated in the report

  Example 1
    Input:
      5
      10 4
      3 2
      5 2
      3 1
      10 5
    Output:
      3 1
      3 2
      5 2
      10 4
      10 5

  Example 2
    Input:
      4
      2 9
      2 3
      1 7
      2 3
    Output:
      1 7
      2 3
      2 3
      2 9

  Note: Another candidate summary describes the same question as sorting tasks by two keys.

  HINGLISH ME SAMJHO
  Idea : Selection sort me har baar bache hue pairs me se sabse chhota dhoond ke aage rakhte
         hain.

  Steps :
    1. pair<int,int> ka < operator pehle first compare karta hai, barabar ho to second. Yahi
       question ka rule hai.
    2. i = 0 se n-2 tak: mn = i, aage ke saare j se compare.
    3. End me swap(p[i], p[mn]).

  Dhyan rakhna : Question ne selection sort bola hai to sort() ke bajay khud likho,
                 interview me yahi code pooch sakte hain.

  Complexity : Time O(N²), space O(N)

  Run : g++ -std=c++17 Q_8_Sort_Pairs_Using_Selection_Sort.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> p(n);
    for (auto &[a, b] : p) {
        cin >> a >> b;
    }

    for (int i = 0; i < n - 1; i++) {
        int mn = i;
        for (int j = i + 1; j < n; j++) {
            if (p[j] < p[mn]) {
                mn = j;  // pair pehle first, phir second compare karta hai
            }
        }
        swap(p[i], p[mn]);
    }
    for (auto &[a, b] : p) {
        cout << a << " " << b << "\n";
    }
}
