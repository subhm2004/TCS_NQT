/*
============================================================================
  Q 31. Count Smaller Elements to the Left
============================================================================
  Topic    : Arrays | Easy
  Kahan se : 9 Aug 2026, Shift 1

  PROBLEM STATEMENT
  For each element, count how many elements on its left are smaller than it.

  Input       : n, then n integers
  Output      : n counts, space-separated
  Constraints : Not stated

  Example 1
    Input:
      5
      2 4 1 3 5
    Output:
      0 1 0 2 4

  Example 2
    Input:
      4
      4 3 2 1
    Output:
      0 0 0 0

  Note: No sample was shared, and the candidate's wording leaves some room for a different
        reading.

  HINGLISH ME SAMJHO
  Idea : Left se right chalo, ab tak dekhe gaye elements me x se chhote kitne? BIT ye log N
         me batata hai.

  Steps :
    1. Values ko rank me badlo.
    2. sum(rank - 1) = chhote elements.
    3. Phir current rank add karo.
    4. N chhota ho to do loops bhi chalenge.

  Dhyan rakhna : Barabar wale chhote nahi ginte, isliye rank - 1.

  Complexity : Time O(N log N)

  Run : g++ -std=c++17 Q_31_Count_Smaller_Elements_to_the_Left.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class BIT {
    vector<int> t;

public:
    BIT(int n) : t(n + 1, 0) {
    }

    void add(int i) {
        for (; i < (int)t.size(); i += i & -i) t[i]++;
    }

    int sum(int i) {
        int s = 0;
        for (; i > 0; i -= i & -i) s += t[i];
        return s;
    }
};

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    vector<int> v = a;
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    BIT bit(v.size());
    for (int x : a) {
        int r = lower_bound(v.begin(), v.end(), x) - v.begin() + 1;
        cout << bit.sum(r - 1) << " ";
        bit.add(r);
    }
}
