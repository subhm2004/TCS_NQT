/*
============================================================================
  IO 12. Output Format: Decimal, Space/Comma Separated, Yes/No
============================================================================
  Topic : Input / Output | Answer sahi, format galat = test fail

  Input       : N, phir N numbers
  Output      : Average 2 decimal tak (do tareeke se), numbers space aur comma
                se alag, aur sum odd hai ya nahi

  Example
    Input:
      3
      10 20 25
    Output:
      Average (printf): 18.33
      Average (cout): 18.33
      Space separated: 10 20 25
      Comma separated: 10,20,25
      Is sum odd: Yes

  HINGLISH ME SAMJHO
  - 2 decimal:  printf("%.2f\n", x);
           ya:  cout << fixed << setprecision(2) << x;   (<iomanip> chahiye)
    fixed bhoole to setprecision(2) total 2 digit dikhayega: 18.333 -> "18".
  - Average nikalte waqt integer division se bacho: sum / n me dono int ho to
    18 aayega. (double)sum / n likho.
  - Space separated bina last space ke: pehle element se pehle space mat do,
    baaki sab se pehle do. Comma ke liye bhi wahi.
  - Yes/No, YES/NO, True/False, sample me jo case ho wahi likho.
  - Rounding: printf binary double use karta hai, isliye 2.675 -> 2.67 aa sakta
    hai. Agar question "round off" bole to round(x * 100) / 100 bhi try karo.
  - Integer answer chahiye aur double me hai: (long long) x (neeche round),
    ceil(x) (upar), round(x) (nearest). <cmath> chahiye.

  Run : clang++ -std=c++17 IO_12_Output_Formatting.cpp -o main && ./main
============================================================================
*/

#include <cstdio>
#include <iomanip>
#include <iostream>
#include <vector>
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
    double avg = (double)sum / n;

    printf("Average (printf): %.2f\n", avg);
    fflush(stdout);   // printf aur cout mila rahe hain, isliye order pakka karo
    cout << "Average (cout): " << fixed << setprecision(2) << avg << "\n";

    cout << "Space separated: ";
    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << " ";
        }
        cout << a[i];
    }
    cout << "\n";

    cout << "Comma separated: ";
    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << ",";
        }
        cout << a[i];
    }
    cout << "\n";

    cout << "Is sum odd: " << (sum % 2 != 0 ? "Yes" : "No") << "\n";
    return 0;
}
