/* Q. Given an integer n. You need to recreate the pattern given below for any
value of N. Let's say for N = 5, the pattern should look like as below:

5 5 5 5 5 5 5 5 5
5 4 4 4 4 4 4 4 5
5 4 3 3 3 3 3 4 5
5 4 3 2 2 2 3 4 5
5 4 3 2 1 2 3 4 5
5 4 3 2 2 2 3 4 5
5 4 3 3 3 3 3 4 5
5 4 4 4 4 4 4 4 5
5 5 5 5 5 5 5 5 5                          */

#include <bits/stdc++.h>
using namespace std;

int main() {
  int n;
  cin >> n;

  for (int i = 1; i <= 2 * n - 1; i++) {
    for (int j = 1; j <= 2 * n - 1; j++) {
      int a = i, b = j;
      if (a > n) {
        a = 2 * n - i;
      }
      if (b > n) {
        b = 2 * n - j;
      }
      cout << n - min(a, b) + 1 << " ";
    }
    cout << endl;
  }
  return 0;
}

/*
PATTERN VARIATIONS:

1. Increasing Pattern (Outer to Inner):
   cout << min(a, b) << " ";

   Output: 1 -> 2 -> 3 -> ... -> N

2. Decreasing Pattern (Outer to Inner):
   cout << n - min(a, b) + 1 << " ";

   Output: N -> N-1 -> N-2 -> ... -> 1

NOTE:
- min(a, b) returns the smaller value between a and b.
- The first formula prints increasing values from outer
  to inner layers.
- The second formula reverses the values, printing
  decreasing numbers from outer to inner layers.

Only the printing formula needs to be changed to
generate both pattern variations.
*/
