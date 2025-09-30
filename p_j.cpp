#include <bits/stdc++.h>
using namespace std;
int main() {
    int a;cin >> a;vector<long long> v(a),z(a,LLONG_MAX);
    for (int i = 0; i<a; i++) {cin >>v[i];
    }z[0] = v[0];
    for (int i = 0; i<a; i++) {
        for (int j =1;i+j<a; j*= 2) {if (z[i] + v[i + j] < z[i + j]) {z[i + j] = z[i] +v[i + j];}
        }
    }cout << z[a - 1] << endl;
}