/*
============================================================================
  Q 70. Odd-Even Vehicle Fine
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Day 4, Slot 1

  PROBLEM STATEMENT
  On odd dates only vehicles whose number ends in an odd digit may run, and on even dates
  only even ones. Every violator pays X. Print the total fine for date D.

  Input       : N, then N last digits, then D, then X
  Output      : Total fine (0 if none)
  Constraints : 0 < N ≤ 100, 1 ≤ a[i] ≤ 9, 1 ≤ D ≤ 30, 100 ≤ X ≤ 5000

  Example 1
    Input:
      4
      5 2 3 7
      12
      200
    Output:
      600

  Example 2
    Input:
      5
      2 5 1 6 8
      3
      300
    Output:
      900

  HINGLISH ME SAMJHO
  Idea : Date odd ho to sirf odd number wali gaadi chalegi, even ho to even wali. Jiska
         parity alag hai us par fine.

  Steps :
    1. Pehle saari values padh lo kyunki date array ke baad aati hai.
    2. a[i] % 2 != D % 2 ho to violation count karo.
    3. Answer = count × X.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_70_Odd_Even_Vehicle_Fine.cpp -o main && ./main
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
    int date, fine;
    cin >> date >> fine;
    long long count = 0;
    for (int x : a) {
        if (x % 2 != date % 2) {
            count++;
        }
    }
    cout << count * fine << "\n";
}
