/*
============================================================================
  Q 184. Minimum Meeting Rooms
============================================================================
  Topic    : Greedy and Intervals | Hard
  Kahan se : Campusmonk Q84, Prime

  PROBLEM STATEMENT
  Find the fewest rooms needed so that no two overlapping meetings share one. A room is free
  again at the exact end time.

  Input       : N, then N lines start end
  Output      : Minimum rooms
  Constraints : 1 ≤ N ≤ 10^5

  Example 1
    Input:
      4
      0 30
      5 10
      15 20
      5 25
    Output:
      3

  Example 2
    Input:
      2
      1 5
      5 9
    Output:
      1

  HINGLISH ME SAMJHO
  Idea : Ek saath kitni meetings chal rahi hain uska maximum hi answer hai.

  Steps :
    1. Starts aur ends ko alag-alag sort karo.
    2. Har start ke liye dekho: jo meeting khatam ho chuki (end <= start) uska room free
       karo.
    3. Abhi use ho rahe rooms ka maximum rakho.

  Dhyan rakhna : end == start par room free maana jata hai, isliye <=.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_184_Minimum_Meeting_Rooms.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> s(n), e(n);
    for (int i = 0; i < n; i++) cin >> s[i] >> e[i];
    sort(s.begin(), s.end());
    sort(e.begin(), e.end());
    int j = 0, best = 0;
    for (int i = 0; i < n; i++) {
        while (e[j] <= s[i]) j++;
        best = max(best, i - j + 1);
    }
    cout << best << "\n";
}
