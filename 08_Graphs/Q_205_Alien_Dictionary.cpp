/*
============================================================================
  Q 205. Alien Dictionary
============================================================================
  Topic    : Graphs | Hard
  Kahan se : Campusmonk Q68, Digital

  PROBLEM STATEMENT
  Words are listed in the sorted order of an unknown alphabet. Work out an order of the
  letters that fits, or print Invalid Dictionary if none exists.

  Input       : N, then N words
  Output      : Any valid letter order
  Constraints : 2 ≤ N ≤ 100, lowercase

  Example 1
    Input:
      4
      baa
      abcd
      abca
      cab
    Output:
      bdac

  Example 2
    Input:
      3
      a
      b
      a
    Output:
      Invalid Dictionary

  Note: Any valid order is accepted.

  HINGLISH ME SAMJHO
  Idea : Do lagatar words compare karo. Pehla alag letter batata hai ki kaun pehle aata hai:
         edge a → b. Phir topological sort.

  Steps :
    1. Saare letters ko nodes banao.
    2. Har pair se maximum ek edge.
    3. Kahn's algorithm se order.
    4. Saare letters na niklein to cycle: Invalid Dictionary.

  Dhyan rakhna : 'abc' ke baad 'ab' aaye to ye bhi invalid hai, kyunki chhota word pehle
                 hona chahiye.

  Complexity : Time O(total letters)

  Run : g++ -std=c++17 Q_205_Alien_Dictionary.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// ALIEN DICTIONARY — letters par topological sort
// ────────────────────────────────────────────────────────────────────────────
// Paas-paas ke words me pehla alag letter: a[k] -> b[k] edge.
// "abc" ke baad "ab" (lamba pehle) -> Invalid.
// adj_List[c] = jo letters c ke baad aate hain. Har pair se max ek edge (set se check).
// Kahn: indeg 0 wale ready, chhota letter pehle (set).
// COMPLEX: Time O(total letters)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    int n;
    cin >> n;
    vector<string> w(n);
    for (auto &s : w) {
        cin >> s;
    }

    unordered_map<char, list<char>> adj_List;
    map<char, int> indeg;                              // har letter node hai
    set<pair<char, char>> edgeSeen;                    // duplicate edge na jude
    for (auto &s : w) {
        for (char c : s) {
            indeg[c];
        }
    }

    bool bad = false;
    for (int i = 0; i + 1 < n; i++) {
        string &a = w[i], &b = w[i + 1];
        size_t k = 0;
        while (k < a.size() && k < b.size() && a[k] == b[k]) {
            k++;
        }
        if (k == b.size() && a.size() > b.size()) {
            bad = true;                                // lamba word prefix se pehle
        } else if (k < a.size() && k < b.size() && edgeSeen.insert({a[k], b[k]}).second) {
            adj_List[a[k]].push_back(b[k]);
            indeg[b[k]]++;
        }
    }

    set<char> ready;
    string order;
    for (auto &[c, d] : indeg) {
        if (!d) {
            ready.insert(c);
        }
    }
    while (!ready.empty()) {
        char c = *ready.begin();
        ready.erase(ready.begin());
        order += c;
        for (char x : adj_List[c]) {
            if (--indeg[x] == 0) {
                ready.insert(x);
            }
        }
    }
    cout << (bad || order.size() < indeg.size() ? "Invalid Dictionary" : order) << "\n";
    return 0;
}
