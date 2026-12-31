/*
============================================================================
  Q 149. Mixed Factorial Series
============================================================================
  Topic    : Numbers and Math | Easy
  Kahan se : Campusmonk Q7, Ninja

  PROBLEM STATEMENT
  The series is 2, 1, 6, 2, 24, 6, 120, 24, 720, 120, … Odd positions hold 2!, 3!, 4!, 5!, …
  and even positions hold 1!, 2!, 3!, 4!, … Print the Nth term.

  Input       : One integer N
  Output      : Nth term
  Constraints : 1 ≤ N ≤ 20

  Example 1
    Input:
      5
    Output:
      24

  Example 2
    Input:
      3
    Output:
      6

  Note: The source describes odd positions as 2!, 4!, 6!, but its own series and samples
        follow 2!, 3!, 4!.

  HINGLISH ME SAMJHO
  Idea : Do series mix hain. Odd position par 2!, 3!, 4!... aur even position par 1!, 2!,
         3!...

  Steps :
    1. N odd: ((N+1)/2 + 1)!
    2. N even: (N/2)!
    3. N = 5: (3+1)! = 24.

  Dhyan rakhna : Mixed series me hamesha pehle odd aur even positions alag-alag likh ke
                 dekho.

  Complexity : Time O(N)

  Run : g++ -std=c++17 Q_149_Mixed_Factorial_Series.cpp -o main && ./main
============================================================================
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int k = n % 2 ? (n + 1) / 2 + 1 : n / 2;
    long long f = 1;
    for (int i = 2; i <= k; i++) {
        f *= i;
    }
    cout << f << "\n";
}
