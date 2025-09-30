#include <bits/stdc++.h>
using namespace std;
int main() {
    int a,m=0,l=0;cin >> a;vector<int> v(a);
    for (int i = 0; i < a; ++i) {cin >> v[i];
    }sort(v.begin(), v.end());
    for (int r = 0; r < a; ++r) {
        while (v[r] - v[l] > 5) { l++;
        }m= max(m, r-l+1);
    }cout << m<< endl;
}