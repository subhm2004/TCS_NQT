/*
============================================================================
  Q 94. Convert a String by Smallest Letters
============================================================================
  Topic    : Strings | Hard
  Kahan se : PrepInsta advanced set (no date)

  PROBLEM STATEMENT
  In one move, choose any set of positions in A and replace every chosen letter with the
  smallest letter among them. Find the fewest moves that turn A into B, or −1.

  Input       : N, then A, then B
  Output      : Minimum moves or -1
  Constraints : Lowercase, equal length

  Example 1
    Input:
      2
      de
      cd
    Output:
      -1

  Example 2
    Input:
      4
      abab
      abaa
    Output:
      1

  HINGLISH ME SAMJHO
  Idea : Letters sirf chhote ho sakte hain, to kahin A[i] < B[i] ho to -1.

  Steps :
    1. Jahan A[i] != B[i], wahan letter B[i] banana hai. Iske liye A me kahin B[i] letter
       hona chahiye, warna -1.
    2. Ek target letter ke saare positions ek hi move me theek ho jate hain.
    3. Bade letters pehle banao, taaki chhote letters ke source kharab na hon.
    4. Answer = alag-alag target letters ki ginti.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_94_Convert_a_String_by_Smallest_Letters.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <set>
#include <string>
using namespace std;

int main() {
    int n;
    string a, b;
    cin >> n >> a >> b;
    set<char> have(a.begin(), a.end()), need;
    bool ok = true;
    for (int i = 0; i < n; i++) {
        if (a[i] < b[i]) ok = false;
        if (a[i] != b[i]) need.insert(b[i]);
    }
    for (char c : need)
        if (!have.count(c)) ok = false;
    cout << (ok ? (int)need.size() : -1) << "\n";
}
