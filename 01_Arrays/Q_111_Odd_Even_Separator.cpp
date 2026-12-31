/*
============================================================================
  Q 111. Odd-Even Separator
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Campusmonk Q14, Ninja

  PROBLEM STATEMENT
  Print the even numbers on one line and the odd numbers on the next, both in original
  order. Print None for an empty line.

  Input       : N, then N integers
  Output      : Evens, then odds
  Constraints : 1 ≤ N ≤ 10^5, 1 ≤ arr[i] ≤ 10^6

  Example 1
    Input:
      7
      3 6 1 8 4 7 2
    Output:
      6 8 4 2
      3 1 7

  Example 2
    Input:
      3
      1 3 5
    Output:
      None
      1 3 5

  HINGLISH ME SAMJHO
  Idea : Do vectors banao, even aur odd. Order apne aap same rahega.

  Steps :
    1. Khali ho to None print karo.
    2. Print ke liye ek chhota function likh liya taaki code repeat na ho.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_111_Odd_Even_Separator.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

void show(const vector<int> &v) {
    if (v.empty()) {
        cout << "None";
    }
    for (int x : v) {
        cout << x << " ";
    }
    cout << "\n";
}

int main() {
    int n, x;
    cin >> n;
    vector<int> even, odd;
    while (n--) {
        cin >> x;
        (x % 2 == 0 ? even : odd).push_back(x);
    }
    show(even);
    show(odd);
}
