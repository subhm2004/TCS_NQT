/*
============================================================================
  Q 106. Frequency of Each Element
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  Print value:count for each distinct value, in order of first appearance.

  Input       : n, then n integers
  Output      : The pairs, space-separated
  Constraints : Not stated

  Example 1
    Input:
      6
      1 2 2 3 1 4
    Output:
      1:2 2:2 3:1 4:1

  Example 2
    Input:
      3
      5 5 5
    Output:
      5:3

  HINGLISH ME SAMJHO
  Idea : Map me count, alag vector me pehli baar aane ka order.

  Steps :
    1. Count 0 se 1 ho to order me daalo.
    2. Order ke hisaab se print.

  Complexity : Time O(N) average

  Run : g++ -std=c++17 Q_106_Frequency_of_Each_Element.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    int n, x;
    cin >> n;
    unordered_map<int, int> f;
    vector<int> order;
    while (n--) {
        cin >> x;
        if (f[x]++ == 0) {
            order.push_back(x);
        }
    }
    for (int v : order) {
        cout << v << ":" << f[v] << " ";
    }
}
