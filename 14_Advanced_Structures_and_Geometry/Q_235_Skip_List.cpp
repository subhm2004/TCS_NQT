/*
============================================================================
  Q 235. Skip List
============================================================================
  Topic    : Advanced Structures and Geometry | Hard
  Kahan se : Campusmonk Q91, Prime

  PROBLEM STATEMENT
  Implement a skip list with INSERT x, DELETE x (if present), SEARCH x (Found or Not Found)
  and PRINT (all values in order).

  Input       : Q, then Q operations
  Output      : Output of SEARCH and PRINT
  Constraints : 1 ≤ Q ≤ 10^4

  Example 1
    Input:
      6
      INSERT 5
      INSERT 3
      INSERT 7
      SEARCH 3
      DELETE 3
      PRINT
    Output:
      Found
      5 7

  Example 2
    Input:
      4
      INSERT 2
      DELETE 9
      SEARCH 9
      PRINT
    Output:
      Not Found
      2

  HINGLISH ME SAMJHO
  Idea : Skip list kai levels wali sorted linked list hai. Upar ke levels express line jaise
         hain, unse jaldi pahunch jate hain.

  Steps :
    1. Search: sabse upar level se shuru, agla chhota ho to aage, warna ek level neeche.
    2. Insert: random height do (coin toss) aur har level par link jodo.
    3. Delete: har level par jahan mile wahan link hata do.
    4. PRINT: level 0 par seedha chalo.

  Dhyan rakhna : Search me har level ka 'pichla node' yaad rakhna padta hai, insert aur
                 delete dono me kaam aata hai.

  Complexity : Time O(log Q) average per operation

  Run : g++ -std=c++17 Q_235_Skip_List.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// SKIP LIST — kai levels wali sorted linked list
// ────────────────────────────────────────────────────────────────────────────
// Har node ki height random (coin flip). Upar ke levels "express lane" hain.
// before(x): har level par x se theek pehle wala node — upar se neeche utro.
// INSERT: random height, har level par jodo. DELETE: jahan-jahan juda hai wahan se hatao.
// SEARCH: level 0 par agla node x hai? PRINT: level 0 par chalo.
// COMPLEX: Time O(log N) expected per op
// ════════════════════════════════════════════════════════════════════════════

const int LV = 16;
struct Node {
    int val;
    vector<Node *> next;                               // next[l] = level l par agla
    Node(int v, int h) : val(v), next(h, nullptr) {}
};
Node *head = new Node(INT_MIN, LV);                    // sabse chhota sentinel

// ── before: har level par x se pehle wala node ──────────────────────────────
//   1) u = head, level upar se neeche
//   2) Jab tak agla < x, aage badho
//   3) p[l] = u
vector<Node *> before(int x) {
    vector<Node *> p(LV);
    Node *u = head;
    for (int l = LV - 1; l >= 0; l--) {
        while (u->next[l] && u->next[l]->val < x) {
            u = u->next[l];
        }
        p[l] = u;
    }
    return p;
}

int main() {
    int q;
    cin >> q;
    mt19937 rng(7);
    while (q--) {
        string op;
        int x;
        cin >> op;
        if (op == "PRINT") {
            for (Node *u = head->next[0]; u; u = u->next[0]) {
                cout << u->val << " ";
            }
            cout << "\n";
            continue;
        }
        cin >> x;
        vector<Node *> p = before(x);
        Node *t = p[0]->next[0];
        bool found = t && t->val == x;
        if (op == "SEARCH") {
            cout << (found ? "Found" : "Not Found") << "\n";
        } else if (op == "INSERT") {
            int h = 1;
            while (h < LV && rng() % 2) {
                h++;           // coin flip se height
            }
            Node *u = new Node(x, h);
            for (int l = 0; l < h; l++) {
                u->next[l] = p[l]->next[l];
                p[l]->next[l] = u;
            }
        } else if (found) {                            // DELETE
            for (size_t l = 0; l < t->next.size(); l++) {
                if (p[l]->next[l] == t) {
                    p[l]->next[l] = t->next[l];
                }
            }
            delete t;
        }
    }
    return 0;
}
