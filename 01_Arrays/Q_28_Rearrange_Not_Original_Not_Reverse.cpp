/*
============================================================================
  Q 28. Rearrange: Not Original, Not Reverse
============================================================================
  Topic    : Arrays | Medium
  Kahan se : Posted 11 June 2026

  PROBLEM STATEMENT
  Rearrange the array so that the result is neither the original order nor its exact
  reverse. Any valid arrangement is accepted.

  Input       : n, then n integers
  Output      : One valid arrangement
  Constraints : Not stated

  Example 1
    Input:
      3
      1 2 3
    Output:
      1 3 2

  Example 2
    Input:
      4
      4 1 3 2
    Output:
      1 2 3 4

  Note: No sample was shared. The outputs show the first valid arrangement in sorted order,
        and −1 for an impossible case is this sheet's assumption.

  HINGLISH ME SAMJHO
  Idea : Sorted array se shuru karke permutations dekho, pehla jo original aur reverse dono
         se alag ho print karo.

  Steps :
    1. Sirf 2 arrangements mana hain, to maximum teesre par answer mil jata hai.
    2. next_permutation duplicates bhi sambhal leta hai.

  Dhyan rakhna : 2 elements ya sab same ho to koi answer nahi, -1 is sheet ki assumption
                 hai.

  Complexity : At most 3 arrangements are tried after sorting

  Run : g++ -std=c++17 Q_28_Rearrange_Not_Original_Not_Reverse.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// REARRANGE — na original, na reverse
// ────────────────────────────────────────────────────────────────────────────
// Sorted se next_permutation chalao, pehli jo dono se alag ho wahi answer.
// Original + reverse sirf 2 arrangements hain — max 3 permutation dekhni padti.
// Na mile (n <= 2, sab same) to -1.
// COMPLEX: Time O(N log N)
// ════════════════════════════════════════════════════════════════════════════

// ── rearrange: valid arrangement lautao, na mile to khaali ──────────────────
//   1) rev = ulta array, p = sorted copy
//   2) do-while next_permutation: p != a aur p != rev -> return p
//   3) Kuch na mila -> {}
vector<int> rearrange(const vector<int> &a) {
    vector<int> rev(a.rbegin(), a.rend()), p = a;
    sort(p.begin(), p.end());
    do {
        if (p != a && p != rev) {
            return p;
        }
    } while (next_permutation(p.begin(), p.end()));
    return {};
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }

    vector<int> ans = rearrange(a);
    if (ans.empty()) {
        cout << -1 << "\n";
        return 0;
    }
    for (int x : ans) {
        cout << x << " ";
    }
    return 0;
}
