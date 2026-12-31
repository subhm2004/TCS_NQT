/*
============================================================================
  Q 61. Push Empty Packets to the End
============================================================================
  Topic    : Arrays | Easy
  Kahan se : September Day 1, Slot 1

  PROBLEM STATEMENT
  Zeros in the array stand for empty chocolate packets. Move them all to the end and keep
  the other values in their original order.

  Input       : N, then N integers
  Output      : The rearranged array
  Constraints : Not stated

  Example 1
    Input:
      8
      4 5 0 1 9 0 5 0
    Output:
      4 5 1 9 5 0 0 0

  Example 2
    Input:
      6
      6 0 1 8 0 2
    Output:
      6 1 8 2 0 0

  HINGLISH ME SAMJHO
  Idea : Zero ko peeche bhejna hai par baaki elements ka order same rehna chahiye. Iske liye
         ek pointer 'pos' rakho jo batata hai ki agla non-zero kahan likhna hai.

  Steps :
    1. Array ko left se right padho.
    2. Non-zero mile to use a[pos] ke saath swap karo aur pos ko aage badhao.
    3. Isse saare non-zero apne order me aage aa jate hain aur zero apne aap end me chale
       jate hain.

  Dhyan rakhna : Sort mat karna, order bigad jayega.

  Complexity : Time O(N), Space O(1)

  Run : g++ -std=c++17 Q_61_Push_Empty_Packets_to_the_End.cpp -o main && ./main
============================================================================
*/

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
    }
    int pos = 0;  // agla non-zero yahan aayega
    for (int i = 0; i < n; i++) {
        if (a[i] != 0) {
            swap(a[i], a[pos++]);
        }
    }
    for (int x : a) {
        cout << x << " ";
    }
}
