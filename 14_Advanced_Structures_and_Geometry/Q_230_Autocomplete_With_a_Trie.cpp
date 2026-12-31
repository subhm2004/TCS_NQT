/*
============================================================================
  Q 230. Autocomplete With a Trie
============================================================================
  Topic    : Advanced Structures and Geometry | Hard
  Kahan se : Campusmonk Q64, Digital

  PROBLEM STATEMENT
  For each prefix, print all dictionary words that start with it in alphabetical order, or
  No Suggestions.

  Input       : N, then N words, then Q, then Q prefixes
  Output      : One comma-separated line per query
  Constraints : 1 ≤ N ≤ 1000, 1 ≤ Q ≤ 100

  Example 1
    Input:
      5
      apple
      app
      application
      apt
      bat
      2
      app
      ba
    Output:
      app,apple,application
      bat

  Example 2
    Input:
      1
      cat
      2
      cat
      dog
    Output:
      cat
      No Suggestions

  HINGLISH ME SAMJHO
  Idea : Trie me har node ek letter hai. Prefix tak chalo, phir uske neeche ke saare words
         DFS se nikaalo.

  Steps :
    1. Children map<char, Node*> me hain, isliye DFS order alphabetical hota hai.
    2. Word khatam hone par end = true.
    3. Prefix ka raasta hi na mile to No Suggestions.

  Dhyan rakhna : Comma words ke beech me hona chahiye, last ke baad nahi.

  Complexity : Time O(prefix + output)

  Run : g++ -std=c++17 Q_230_Autocomplete_With_a_Trie.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// AUTOCOMPLETE WITH A TRIE
// ────────────────────────────────────────────────────────────────────────────
// Har node: next[c] (map — alphabetical order apne aap) + end flag.
// Insert: har char ka child banao/chalo, last par end = true.
// Query: prefix tak chalo; na mile -> No Suggestions.
// Mila to us node ke neeche DFS — map ki wajah se words alphabetical aate hain.
// COMPLEX: Time O(total letters + output)
// ════════════════════════════════════════════════════════════════════════════

struct Node {
    map<char, Node *> next;
    bool end = false;
};

// ── insert: word trie me daalo ──────────────────────────────────────────────
//   1) root se, har char ka child (na ho to banao)
//   2) Last node par end = true
void insert(Node *root, const string &s) {
    Node *u = root;
    for (char c : s) {
        if (!u->next[c]) {
            u->next[c] = new Node();
        }
        u = u->next[c];
    }
    u->end = true;
}

// ── collect: u ke neeche saare words (w = ab tak ka prefix) ─────────────────
//   1) end -> w out me
//   2) Har child: char jodo, recursion, hatao
void collect(Node *u, string &w, vector<string> &out) {
    if (u->end) {
        out.push_back(w);
    }
    for (auto &[c, v] : u->next) {
        w.push_back(c);
        collect(v, w, out);
        w.pop_back();
    }
}

int main() {
    int n, q;
    cin >> n;
    Node *root = new Node();
    string s;
    while (n--) {
        cin >> s;
        insert(root, s);
    }
    cin >> q;
    while (q--) {
        cin >> s;
        Node *u = root;
        for (char c : s) {                             // prefix tak chalo
            auto it = u->next.find(c);
            if (it == u->next.end()) {
                u = nullptr;
                break;
            }
            u = it->second;
        }
        vector<string> out;
        if (u) {
            collect(u, s, out);
        }
        if (out.empty()) {
            cout << "No Suggestions";
        }
        for (size_t i = 0; i < out.size(); i++) {
            cout << (i ? "," : "") << out[i];
        }
        cout << "\n";
    }
    return 0;
}
