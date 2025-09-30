#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;cin >>n;
    while (n--) {
        long long a,b,c;cin >>a>> b >>c;
        long long f = c / 7, r = c % 7, t = f * 6 *a *b;
        t += r * a *b;
        cout << t << endl;
    }
}