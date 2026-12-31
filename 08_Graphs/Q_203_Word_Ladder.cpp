/*
============================================================================
  Q 203. Word Ladder
============================================================================
  Topic    : Graphs | Hard
  Kahan se : Campusmonk Q52, Digital

  PROBLEM STATEMENT
  Change BEGIN into TARGET one letter at a time. Every intermediate word, and the target,
  must be in the dictionary. Print the minimum number of changes, or 0 if impossible.

  Input       : BEGIN, TARGET, N, then N words
  Output      : Minimum number of changes
  Constraints : Word length 2–5, N ≤ 500

  Example 1
    Input:
      hit
      cog
      6
      hot
      dot
      dog
      lot
      log
      cog
    Output:
      4

  Example 2
    Input:
      hit
      cog
      2
      hot
      dot
    Output:
      0

  Note: hit → hot → dot → dog → cog has 4 changes and 5 words. The source prints 5, which is
        the LeetCode convention of counting words. Check which one your paper wants.

  HINGLISH ME SAMJHO
  Idea : Har word ek node hai, ek letter ka farq ho to edge. Minimum steps matlab BFS.

  Steps :
    1. Current word ka har letter a-z se badal ke dekho.
    2. Naya word dictionary me ho to queue me daalo aur dictionary se hata do (visited).
    3. Target mile to steps print.

  Dhyan rakhna : Yahan changes gine hain (4). LeetCode words ginta hai (5). Paper me sample
                 dekh ke +1 karna pad sakta hai.

  Complexity : Time O(N · L · 26)

  Run : g++ -std=c++17 Q_203_Word_Ladder.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// WORD LADDER — BFS on words
// ────────────────────────────────────────────────────────────────────────────
// Har word ek node, ek letter ka fark = edge. Shortest = BFS.
// Neighbours: har position par 'a'..'z' try. Dict me hai to edge.
// Dict se erase karna hi "visited" mark karna hai.
// COMPLEX: Time O(N * L * 26)  |  Space O(N * L)
// ════════════════════════════════════════════════════════════════════════════

// ── ladderLength: begin se target tak min changes, warna 0 ──────────────────
//   1) (begin, 0) queue me, dict se begin hatao
//   2) Pop: target mila -> steps
//   3) Har position x har letter: dict.erase(x) mila to push
int ladderLength(const string &b, const string &t, unordered_set<string> &dict) {
    queue<pair<string, int>> q;
    q.push({b, 0});
    dict.erase(b);
    while (!q.empty()) {
        auto [w, d] = q.front();
        q.pop();
        if (w == t) {
            return d;
        }
        for (size_t i = 0; i < w.size(); i++) {
            string x = w;
            for (char c = 'a'; c <= 'z'; c++) {
                x[i] = c;
                if (dict.erase(x)) {
                    q.push({x, d + 1}); // tha aur ab visited
                }
            }
        }
    }
    return 0;
}

int main() {
    string b, t;
    int n;
    cin >> b >> t >> n;
    unordered_set<string> dict;
    while (n--) {
        string w;
        cin >> w;
        dict.insert(w);
    }
    cout << ladderLength(b, t, dict) << "\n";
    return 0;
}
