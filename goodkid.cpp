#include <bits/stdc++.h>
using namespace std;
int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    int a[10];
    for (int i = 0; i < n; i++)
      cin >> a[i];
    long long maxp = 0;
    for (int i = 0; i < n; i++) {
      long long p = 1;
      for (int j = 0; j < n; j++)
        if (i == j)
          p *= (a[j] + 1);
        else
          p *= a[j];
      maxp = max(maxp, p);
    }
    cout << maxp << endl;
  }
}
