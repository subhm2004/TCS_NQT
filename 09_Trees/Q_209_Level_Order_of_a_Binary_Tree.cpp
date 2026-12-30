/*
============================================================================
  Q 209. Level Order of a Binary Tree
============================================================================
  Topic    : Trees | Medium
  Kahan se : Campusmonk Q42, Digital

  PROBLEM STATEMENT
  A binary tree is stored in an array from index 1, where node i has children 2i and 2i+1
  and −1 means missing. Print the level-order traversal.

  Input       : N, then N integers
  Output      : Values in level order
  Constraints : 1 ≤ N ≤ 1000

  Example 1
    Input:
      7
      1 2 3 4 5 6 7
    Output:
      1 2 3 4 5 6 7

  Example 2
    Input:
      7
      1 2 3 -1 4 5 -1
    Output:
      1 2 3 4 5

  HINGLISH ME SAMJHO
  Idea : Tree array form me diya hai (child 2i aur 2i+1), to array khud level order me hi
         hai.

  Steps :
    1. Bas -1 ko chhod ke print kar do.
    2. Agar pointers wala tree mile to queue se BFS karna padega.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_209_Level_Order_of_a_Binary_Tree.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n, x;
    cin >> n;
    while (n--) {
        cin >> x;
        if (x != -1) cout << x << " ";
    }
}
