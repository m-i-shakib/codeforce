#include <bits/stdc++.h>
using namespace std;
int main() {
    int a;string b,x;cin >> a>> b;
    for (int i = a - 1; i >= 0; --i) {int w = x.size(); int z = w / 2;
        x.insert(x.begin() + z, b[i]);
    }cout << x << endl;
}