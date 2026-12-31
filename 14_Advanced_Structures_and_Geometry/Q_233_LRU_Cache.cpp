/*
============================================================================
  Q 233. LRU Cache
============================================================================
  Topic    : Advanced Structures and Geometry | Hard
  Kahan se : Campusmonk Q73, Prime

  PROBLEM STATEMENT
  Simulate a cache of capacity C. GET prints the value or −1 and marks the key as used. PUT
  inserts or updates a key and evicts the least recently used one when the cache is over
  capacity.

  Input       : C Q, then Q operations
  Output      : One line per GET
  Constraints : 1 ≤ C ≤ 3000, Q ≤ 2 × 10^4

  Example 1
    Input:
      2 7
      PUT 1 1
      PUT 2 2
      GET 1
      PUT 3 3
      GET 2
      PUT 4 4
      GET 1
    Output:
      1
      -1
      -1

  Example 2
    Input:
      1 4
      PUT 5 1
      PUT 5 2
      GET 5
      GET 6
    Output:
      2
      -1

  Note: When key 4 is added, the cache holds 1 and 3, and key 1 was used less recently. So 1
        is evicted and the last GET prints −1.

  HINGLISH ME SAMJHO
  Idea : List me keys recent use ke order me, aur map me key se list ka iterator. Isse dono
         kaam O(1).

  Steps :
    1. GET: mile to node ko list ke aage le jao aur value do.
    2. PUT: pehle se ho to value badlo aur aage lao, warna aage insert.
    3. Capacity se zyada ho to list ka last hatao, wahi least recently used hai.

  Dhyan rakhna : GET bhi 'use' hai, isliye GET par bhi key aage aani chahiye.

  Complexity : Time O(1) average per operation

  Run : g++ -std=c++17 Q_233_LRU_Cache.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// LRU CACHE — list + unordered_map, O(1)
// ────────────────────────────────────────────────────────────────────────────
// list: front = most recent, back = least recent.
// pos[key] = list me us node ka iterator (O(1) dhoondna).
// GET/PUT par node front par splice (recently used).
// Naya key aur size > cap -> back (LRU) hatao.
// COMPLEX: Time O(1) per op  |  Space O(C)
// ════════════════════════════════════════════════════════════════════════════

int cap;
list<pair<int, int>> items;                            // (key, value)
unordered_map<int, list<pair<int, int>>::iterator> pos;

// ── get: value ya -1, aur key recently used ─────────────────────────────────
//   1) Nahi hai -> -1
//   2) Front par splice, value return
int get(int key) {
    auto it = pos.find(key);
    if (it == pos.end()) {
        return -1;
    }
    items.splice(items.begin(), items, it->second);
    return it->second->second;
}

// ── put: insert/update, zarurat ho to LRU hatao ─────────────────────────────
//   1) Hai -> value update, front par
//   2) Nahi -> front par daalo, size > cap to back hatao
void put(int key, int value) {
    auto it = pos.find(key);
    if (it != pos.end()) {
        it->second->second = value;
        items.splice(items.begin(), items, it->second);
        return;
    }
    items.push_front({key, value});
    pos[key] = items.begin();
    if ((int)items.size() > cap) {
        pos.erase(items.back().first);                 // least recently used bahar
        items.pop_back();
    }
}

int main() {
    int q;
    cin >> cap >> q;
    while (q--) {
        string op;
        int k;
        cin >> op >> k;
        if (op == "GET") {
            cout << get(k) << "\n";
        } else {
            int v;
            cin >> v;
            put(k, v);
        }
    }
    return 0;
}
