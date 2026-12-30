/*
============================================================================
  Q 181. Jump Game
============================================================================
  Topic    : Greedy and Intervals | Medium
  Kahan se : Campusmonk Q47, Digital

  PROBLEM STATEMENT
  Start at index 0. Each value is the longest jump allowed from that index. Decide whether
  the last index can be reached.

  Input       : N, then N integers
  Output      : "Can Reach" or "Cannot Reach"
  Constraints : 1 ≤ N ≤ 10^4, 0 ≤ arr[i] ≤ 10^4

  Example 1
    Input:
      6
      2 3 1 1 4 0
    Output:
      Can Reach

  Example 2
    Input:
      6
      3 2 1 0 4 0
    Output:
      Cannot Reach

  HINGLISH ME SAMJHO
  Idea : Sabse door tak kahan pahunch sakte hain wo track karo.

  Steps :
    1. reach = max(reach, i + a[i]).
    2. Agar kabhi i > reach ho gaya to yahan aana hi possible nahi, answer Cannot Reach.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_181_Jump_Game.cpp -o main && ./main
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
    for (int &x : a) cin >> x;
    int reach = 0;
    bool ok = true;
    for (int i = 0; i < n; i++) {
        if (i > reach) {
            ok = false;
            break;
        }
        reach = max(reach, i + a[i]);
    }
    cout << (ok ? "Can Reach" : "Cannot Reach") << "\n";
}
