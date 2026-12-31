/*
============================================================================
  IO 02. N, Phir N Elements (sabse common TCS format)
============================================================================
  Topic : Input / Output | 70% questions isi format me aate hain

  Input       : Pehli line me N, phir N numbers
                (numbers ek line me ho ya har number nayi line me, dono chalega)
  Output      : Sum, Max aur Min

  Example 1 (ek line me)
    Input:
      5
      3 -1 4 1 5
    Output:
      Sum: 12
      Max: 5
      Min: -1

  Example 2 (har element alag line me, TCS me aksar aisa hota hai)
    Input:
      3
      10
      20
      30
    Output:
      Sum: 60
      Max: 30
      Min: 10

  HINGLISH ME SAMJHO
  - vector<int> a(n);  phir  for (int &x : a) { cin >> x; }
    & lagana mat bhoolna, warna value copy me jayegi, array me nahi.
  - cin newline ki parwah nahi karta, isliye dono example same code se chalte hain.
  - Do array ho (jaise N, phir A ke N, phir B ke N), bas do baar loop chalao.
  - Kabhi N aur elements ek hi line me hote hain: "5 3 -1 4 1 5". Same code chalega.

  Dhyan rakhna : N = 0 ho sakta hai to max/min pehle element se mat nikalo
                 bina check kiye. Yahan N >= 1 maana hai.

  Run : clang++ -std=c++17 IO_02_N_Then_N_Elements.cpp -o main && ./main
============================================================================
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (long long &x : a) {
        cin >> x;
    }

    long long sum = 0;
    for (long long x : a) {
        sum += x;
    }

    cout << "Sum: " << sum << "\n";
    cout << "Max: " << *max_element(a.begin(), a.end()) << "\n";
    cout << "Min: " << *min_element(a.begin(), a.end()) << "\n";
    return 0;
}
