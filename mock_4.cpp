#include <bits/stdc++.h>
using namespace std;
int main() {
    int a, b, c, d;char z;cin >>a>> z>> b;cin >>c>> z>> d;
    int s = a*60+b, e = c*60+d,m = (s+e)/2, x = m / 60,y = m % 60;
    cout << setw(2) << setfill('0') << x << ":" << setw(2) << setfill('0') <<y << endl;
}