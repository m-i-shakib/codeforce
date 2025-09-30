#include <bits/stdc++.h>
using namespace std;
int main() {
    int z,o = 0,u = 0; cin >> z;
    for (int i = 0; i < z; ++i) {
        int e;cin >> e;
        if (e == -1) {
            if (o > 0) {o--;
            } else {   u++;
            }
        } else { o += e;
        }
    }cout << u<< endl;
}