#include <bits/stdc++.h>
using namespace std;
int main() {
    int a,m=1,c=1;cin >> a;vector<int> v(a);
    for (int i = 0; i < a; ++i) {
        cin >> v[i];
    }for (int i = 1; i < a; ++i) {
        if (v[i] >= v[i - 1]) {
            c++;m = max(m, c);
        } else {c = 1;
        }
    }cout <<m<< endl;
}