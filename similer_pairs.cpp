#include <bits/stdc++.h>
using namespace std;
int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
      cin >> a[i];
    int e = 0, o = 0;
    for (int num : a)
      if (num % 2 == 0)
        e++;
      else
        o++;
    if (e % 2 == 0 && o % 2 == 0) {
      cout << "YES" << endl;
      continue;
    }
    bool p = false;
    sort(a.begin(), a.end());
    for (int i = 1; i < n; ++i) {
      if (abs(a[i] - a[i - 1]) == 1) {
        p = true;
        break;
      }
    }
    if (p)cout << "YES" << endl;
    else cout << "NO" << endl;
  }
  return 0;
}
