/*
============================================================================
  Q 133. Group Anagrams
============================================================================
  Topic    : Strings | Medium
  Kahan se : Campusmonk Q50, Digital

  PROBLEM STATEMENT
  Put words that are anagrams of each other on one line. Keep groups and words in order of
  first appearance.

  Input       : N, then N words
  Output      : One group per line
  Constraints : 1 ≤ N ≤ 10^4, word length ≤ 100

  Example 1
    Input:
      6
      eat tea tan ate nat bat
    Output:
      eat tea ate
      tan nat
      bat

  Example 2
    Input:
      3
      ab ba abc
    Output:
      ab ba
      abc

  HINGLISH ME SAMJHO
  Idea : Anagrams ko sort karo to sab same string bante hain, wahi key hai.

  Steps :
    1. eat, tea, ate teeno 'aet'.
    2. Map se key ka group number nikaalo, naya ho to naya group.
    3. Groups vector me hain isliye first appearance ka order bana rehta hai.

  Dhyan rakhna : Seedha map print karoge to groups alphabetical aayenge.

  Complexity : Time O(N·L log L)

  Run : g++ -std=c++17 Q_133_Group_Anagrams.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// GROUP ANAGRAMS — sorted word = group key
// ────────────────────────────────────────────────────────────────────────────
// Anagrams ke letters sort karo to same string banti hai — wahi key.
// Groups usi order me chahiye jisme pehla word aaya — key -> group index map.
// COMPLEX: Time O(N * L log L)  |  Space O(N * L)
// ════════════════════════════════════════════════════════════════════════════

// ── groupAnagrams: anagram words ke groups, pehli baar ke order me ──────────
//   1) key = sorted word
//   2) Nayi key -> naya group
//   3) Word us group me push
vector<vector<string>> groupAnagrams(const vector<string> &words) {
    unordered_map<string, int> id;                     // key -> groups me index
    vector<vector<string>> groups;
    for (auto &w : words) {
        string key = w;
        sort(key.begin(), key.end());
        if (!id.count(key)) {
            id[key] = groups.size();
            groups.push_back({});
        }
        groups[id[key]].push_back(w);
    }
    return groups;
}

int main() {
    int n;
    cin >> n;
    vector<string> words(n);
    for (auto &w : words) {
        cin >> w;
    }
    for (auto &g : groupAnagrams(words)) {
        for (auto &w : g) {
            cout << w << " ";
        }
        cout << "\n";
    }
    return 0;
}
