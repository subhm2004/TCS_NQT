/*
============================================================================
  Q 212. Reverse a Linked List
============================================================================
  Topic    : Linked List, Stack and Queue | Medium
  Kahan se : Campusmonk Q36, Digital

  PROBLEM STATEMENT
  Build a singly linked list from N values, reverse it by changing the links, and print it.

  Input       : N, then N integers
  Output      : Values of the reversed list
  Constraints : 1 ≤ N ≤ 10^5

  Example 1
    Input:
      5
      1 2 3 4 5
    Output:
      5 4 3 2 1

  Example 2
    Input:
      1
      42
    Output:
      42

  HINGLISH ME SAMJHO
  Idea : Teen pointers: prev, cur, next. Har node ka arrow ulta kar do.

  Steps :
    1. next ko pehle save karo warna aage ki list kho jayegi.
    2. cur->next = prev, phir prev = cur, cur = next.
    3. End me prev hi naya head hai.

  Dhyan rakhna : Sirf array ulta print karna is question ka asli jawab nahi, interview me
                 pointers hi poochte hain.

  Complexity : Time O(N), Space O(1) extra

  Run : g++ -std=c++17 Q_212_Reverse_a_Linked_List.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// REVERSE A LINKED LIST — teen pointer
// ────────────────────────────────────────────────────────────────────────────
// prev = null, cur = head. Har kadam: next yaad rakho, cur->next = prev (link ulta),
// prev aur cur ek kadam aage. End me prev = naya head.
// COMPLEX: Time O(N)  |  Space O(1)
// ════════════════════════════════════════════════════════════════════════════

struct Node {
    int val;
    Node *next;
};

// ── reverseList: links ulte, naya head return ───────────────────────────────
//   1) prev = null, cur = head
//   2) next = cur->next, cur->next = prev
//   3) prev = cur, cur = next
Node *reverseList(Node *head) {
    Node *prev = nullptr, *cur = head;
    while (cur) {
        Node *next = cur->next;                        // aage ka raasta yaad
        cur->next = prev;                              // link ulta
        prev = cur;
        cur = next;
    }
    return prev;
}

int main() {
    int n;
    cin >> n;
    Node *head = nullptr, *tail = nullptr;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        Node *t = new Node{x, nullptr};
        if (!head) {
            head = tail = t;
        } else {
            tail->next = t;                            // end me jodo
            tail = t;
        }
    }
    for (Node *p = reverseList(head); p; p = p->next) {
        cout << p->val << " ";
    }
    return 0;
}
