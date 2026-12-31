/*
============================================================================
  Q 214. Network Queue Simulation
============================================================================
  Topic    : Linked List, Stack and Queue | Medium
  Kahan se : Campusmonk Q40, Digital

  PROBLEM STATEMENT
  Simulate a FIFO queue. DEQUEUE removes and prints the front, PEEK prints it, SIZE prints
  the length and ISEMPTY prints Empty or Not Empty.

  Input       : Q, then Q operations (ENQUEUE X, DEQUEUE, PEEK, SIZE, ISEMPTY)
  Output      : One line per printing operation
  Constraints : 1 ≤ Q ≤ 10^4

  Example 1
    Input:
      6
      ENQUEUE 10
      ENQUEUE 20
      PEEK
      DEQUEUE
      SIZE
      ISEMPTY
    Output:
      10
      10
      1
      Not Empty

  Example 2
    Input:
      4
      ISEMPTY
      ENQUEUE 5
      DEQUEUE
      SIZE
    Output:
      Empty
      5
      0

  HINGLISH ME SAMJHO
  Idea : STL queue lo aur har command ke hisaab se kaam karo.

  Steps :
    1. ENQUEUE ke saath hi number aata hai, baaki commands akele.
    2. front() se dekho, pop() se hatao.

  Dhyan rakhna : pop() kuch return nahi karta, pehle front() print karo.

  Complexity : Time O(Q)

  Run : g++ -std=c++17 Q_214_Network_Queue_Simulation.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// NETWORK QUEUE SIMULATION — STL queue
// ────────────────────────────────────────────────────────────────────────────
// ENQUEUE x -> push, DEQUEUE -> front print + pop, PEEK -> front,
// SIZE -> size(), ISEMPTY -> empty().
// pop() kuch return nahi karta — pehle front() print karo.
// COMPLEX: Time O(Q)
// ════════════════════════════════════════════════════════════════════════════

int main() {
    int q;
    cin >> q;
    queue<int> k;
    string op;
    while (q--) {
        cin >> op;
        if (op == "ENQUEUE") {
            int x;
            cin >> x;                                  // sirf ENQUEUE ke saath number
            k.push(x);
        } else if (op == "DEQUEUE") {
            cout << k.front() << "\n";
            k.pop();
        } else if (op == "PEEK") {
            cout << k.front() << "\n";
        } else if (op == "SIZE") {
            cout << k.size() << "\n";
        } else {
            cout << (k.empty() ? "Empty" : "Not Empty") << "\n";
        }
    }
    return 0;
}
