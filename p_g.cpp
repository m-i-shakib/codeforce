#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
    int a,b,m=0,z=1;;cin >>a >>b;vector<int>v(a);
    for (int i = 0; i <a; ++i) {cin >> v[i];
        if (v[i] > m) {m = v[i];}
    }vector<int>x(m + 1, 0);
    for (int n:v) {x[n]++;}
    vector<int>y(m + 1, 0);
    for (int i=1; i<=m; ++i) {
        for (int j = i; j <= m; j += i) {y[i] +=x[j];}}
    for (int i = m; i >= 1; --i) {if (y[i] >= b) { z = i;break;}
    }cout << z << '\n';}