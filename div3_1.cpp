#include <bits/stdc++.h>
using namespace std;
int main() {
  int a, b,n = 0;cin >> a >> b;
  vector<int> v(a);for (int i = 0; i < a; ++i){cin >> v[i];}sort(v.begin(), v.end());
  for (int i = 0; i < b; i++){n += v[i];}cout << n << endl;
}
