/*
============================================================================
  Q 53. Pairs of Shoes
============================================================================
  Topic    : Arrays | Easy
  Kahan se : 3 May 2024

  PROBLEM STATEMENT
  Each shoe is a size followed by L or R. A pair is one left and one right shoe of the same
  size. Count the pairs.

  Input       : n, then n shoes
  Output      : Number of pairs
  Constraints : 1 ≤ n ≤ 1000

  Example 1
    Input:
      8
      7L 7R 7L 8L 6R 7R 8R 6R
    Output:
      3

  Example 2
    Input:
      5
      7R 7L 8R 10R 10L
    Output:
      2

  HINGLISH ME SAMJHO
  Idea : Har size ke liye left aur right alag gino. Pairs = min(left, right).

  Steps :
    1. Last character L ya R hai, baaki size.
    2. Sab sizes ka min jodo.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_53_Pairs_of_Shoes.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <map>
#include <string>
#include <utility>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<string, pair<int, int>> m;
    while (n--) {
        string s;
        cin >> s;
        char side = s.back();
        s.pop_back();
        if (side == 'L') {
            m[s].first++;
        } else {
            m[s].second++;
        }
    }
    int ans = 0;
    for (auto &[size, p] : m) {
        ans += min(p.first, p.second);
    }
    cout << ans << "\n";
}
