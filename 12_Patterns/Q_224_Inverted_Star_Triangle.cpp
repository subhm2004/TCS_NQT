/*
============================================================================
  Q 224. Inverted Star Triangle
============================================================================
  Topic    : Patterns | Easy
  Kahan se : Campusmonk Q15, Ninja

  PROBLEM STATEMENT
  Print N rows of stars, left-aligned and separated by spaces. The first row has N stars and
  each next row has one fewer.

  Input       : One integer N
  Output      : The pattern
  Constraints : 1 ≤ N ≤ 50

  Example 1
    Input:
      4
    Output:
      * * * *
      * * *
      * *
      *

  Example 2
    Input:
      2
    Output:
      * *
      *

  HINGLISH ME SAMJHO
  Idea : Bahar wala loop N se 1 tak, andar wala utne star.

  Steps :
    1. Star ke beech space hai, isliye pehle star ke baad ' *' print karo.

  Complexity : Time O(N²)

  Run : g++ -std=c++17 Q_224_Inverted_Star_Triangle.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = n; i >= 1; i--) {
        cout << "*";
        for (int j = 1; j < i; j++) {
            cout << " *";
        }
        cout << "\n";
    }
}
