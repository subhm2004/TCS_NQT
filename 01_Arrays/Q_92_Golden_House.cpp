/*
============================================================================
  Q 92. Golden House
============================================================================
  Topic    : Arrays | Medium
  Kahan se : PrepInsta advanced set (no date)

  PROBLEM STATEMENT
  Each of N rooms in a row holds some gold coins. Enter at one room, leave at a later one,
  and take every coin on the way. Find the rooms that give exactly K coins, choosing the
  smallest starting room.

  Input       : N K, then N coin counts
  Output      : Start and end room (1-based)
  Constraints : A solution is guaranteed

  Example 1
    Input:
      10 15
      5 3 7 14 18 1 18 4 8 3
    Output:
      1 3

  Example 2
    Input:
      4 5
      1 2 3 5
    Output:
      2 3

  HINGLISH ME SAMJHO
  Idea : Exact sum K wala subarray, sabse chhote start ke saath.

  Steps :
    1. Prefix sum ko peeche se dekho: har start l ke liye chahiye prefix[r] = prefix[l] + K
       jahan r > l.
    2. Sab prefix ke sabse pehle aane wale index map me rakho (right se bharne par sabse
       chhota r milta hai).
    3. l ko right se left chalao, jo last me mile wahi sabse chhota start.

  Dhyan rakhna : Room numbers 1 se hain.

  Complexity : Time O(N) average

  Run : g++ -std=c++17 Q_92_Golden_House.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    int n;
    long long k;
    cin >> n >> k;
    vector<long long> p(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> p[i];
        p[i] += p[i - 1];
    }
    unordered_map<long long, int> at;
    int bl = -1, br = -1;
    for (int l = n - 1; l >= 0; l--) {
        at[p[l + 1]] = l + 1;
        auto it = at.find(p[l] + k);
        if (it != at.end()) {
            bl = l + 1;
            br = it->second;
        }
    }
    if (bl < 0)
        cout << -1 << "\n";
    else
        cout << bl << " " << br << "\n";
}
