/*
============================================================================
  Q 115. Find the Duplicate Number
============================================================================
  Topic    : Arrays | Medium
  Kahan se : Campusmonk 60-question list

  PROBLEM STATEMENT
  An array of n+1 integers from 1 to n contains exactly one repeated value. Find it without
  changing the array, using O(1) extra space.

  Input       : Array size, then the integers
  Output      : The repeated value
  Constraints : Values from 1 to n

  Example 1
    Input:
      5
      1 3 4 2 2
    Output:
      2

  Example 2
    Input:
      5
      3 1 3 4 2
    Output:
      3

  HINGLISH ME SAMJHO
  Idea : Array ko linked list maano: index i se a[i] par jao. Do index ek hi value par le
         jate hain, isliye cycle banti hai aur cycle ka start hi duplicate hai.

  Steps :
    1. Floyd: slow ek step, fast do step, jab tak mile.
    2. Phir slow ko start par lao, dono ek-ek step, jahan mile wahi answer.

  Dhyan rakhna : Values 1 se n hain isliye index 0 par koi wapas nahi aata, start safe hai.

  Complexity : Time O(N), Space O(1)

  Run : g++ -std=c++17 Q_115_Find_the_Duplicate_Number.cpp -o main && ./main
============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

// ════════════════════════════════════════════════════════════════════════════
// FIND THE DUPLICATE — Floyd's cycle detection (tortoise and hare)
// ────────────────────────────────────────────────────────────────────────────
// Har index i se arrow a[i] ki taraf — values 1..n-1 me, arrows andar hi rehte.
// Ek value do baar = do arrows ek jagah — wahan se cycle shuru.
// Cycle ka entry point = duplicate number.
// COMPLEX: Time O(N)  |  Space O(1)
// ════════════════════════════════════════════════════════════════════════════

// ── findDuplicate: array badle bina duplicate dhoondo ───────────────────────
//   1) Phase 1: slow 1 kadam, fast 2 kadam — cycle me kahin milenge
//   2) Phase 2: slow ko 0 par bhejo, dono 1-1 kadam
//   3) Jahan mile wahi cycle ka darwaza = duplicate
int findDuplicate(const vector<int> &a) {
    int slow = a[0], fast = a[a[0]];
    while (slow != fast) {
        slow = a[slow];
        fast = a[a[fast]];
    }
    slow = 0;
    while (slow != fast) {
        slow = a[slow];
        fast = a[fast];
    }
    return slow;
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    cout << findDuplicate(a) << "\n";
    return 0;
}
