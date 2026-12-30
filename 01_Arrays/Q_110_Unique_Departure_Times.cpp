/*
============================================================================
  Q 110. Unique Departure Times
============================================================================
  Topic    : Arrays | Easy
  Kahan se : Campusmonk Q13, Ninja

  PROBLEM STATEMENT
  Count the distinct departure times in a train schedule.

  Input       : N, then N integers
  Output      : Number of distinct times
  Constraints : 1 ≤ N ≤ 1000, 0 ≤ time ≤ 2359

  Example 1
    Input:
      6
      900 1000 900 1430 1000 1200
    Output:
      4

  Example 2
    Input:
      3
      0 0 0
    Output:
      1

  HINGLISH ME SAMJHO
  Idea : Set me daal do, duplicate apne aap hat jate hain.

  Steps :
    1. Answer = set ka size.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_110_Unique_Departure_Times.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <set>
using namespace std;

int main() {
    int n, x;
    cin >> n;
    set<int> s;
    while (n--) {
        cin >> x;
        s.insert(x);
    }
    cout << s.size() << "\n";
}
