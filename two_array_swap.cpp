#include <bits/stdc++.h>
using namespace std;
int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;cin >> t;
  while (t--) {
    int a, b;cin >>a >>b;
    vector<int>v(a),x(a);
    for (int i = 0; i <a; i++)cin >>v[i];
    for (int i = 0; i <a; i++)cin >>x[i];
    sort(v.begin(),v.end());
    sort(x.rbegin(),x.rend());
    for (int i = 0; i <b; i++)
      if (i <a && v[i] <x[i]){
        swap(v[i], x[i]);}
      else break; 
    int sum = 0;
    for (int m :v)sum += m;
    cout << sum << endl;
  }
}
