#include <bits/stdc++.h>
using namespace std;
int main() {
    int a, b;long long t = 0;cin >>a >>b;vector<int> v(a), z(a);
    for (int i = 0; i < a; ++i) {cin >> v[i];
    }for (int i = 0; i < a; ++i) {cin >> z[i];
    }
    vector<long long> x(a);
    for (int i = 0; i < a; ++i) {
        x[i] = z[i] - v[i];
    }
    sort(x.begin(), x.end(), greater<long long>());
    for (int i = 0; i < b; ++i) {
        t += x[i];
    }cout << t << endl;}