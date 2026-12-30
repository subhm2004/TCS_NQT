/*
============================================================================
  Q 93. Drum Beats and Jerseys
============================================================================
  Topic    : Numbers and Math | Medium
  Kahan se : PrepInsta advanced set (no date)

  PROBLEM STATEMENT
  Students stand in jersey order. On each beat, the student at place i moves to the place
  written on board i. Find the number of beats until everyone is back in the starting place.

  Input       : N, then N board numbers (a permutation)
  Output      : Number of beats
  Constraints : Boards are a permutation of 1…N

  Example 1
    Input:
      3
      1 2 3
    Output:
      1

  Example 2
    Input:
      5
      2 3 1 5 4
    Output:
      6

  Note: The answer is the LCM of the cycle lengths.

  HINGLISH ME SAMJHO
  Idea : Har student ek cycle me ghoomta hai: 1→2→3→1. Cycle length L ho to wo L beats baad
         wapas aata hai.

  Steps :
    1. Saare cycles ki length nikaalo.
    2. Sab ek saath wapas aayein iske liye LCM lo.
    3. 2 3 1 5 4: cycles 3 aur 2, LCM 6.

  Dhyan rakhna : LCM = a / gcd × b, pehle divide karo.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_93_Drum_Beats_and_Jerseys.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <numeric>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    vector<char> vis(n, 0);
    long long ans = 1;
    for (int i = 0; i < n; i++)
        if (!vis[i]) {
            long long len = 0;
            for (int j = i; !vis[j]; j = a[j] - 1) {
                vis[j] = 1;
                len++;
            }
            ans = ans / gcd(ans, len) * len;
        }
    cout << ans << "\n";
}
