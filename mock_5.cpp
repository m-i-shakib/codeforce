#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int a, b, c;
        cin >> a >> b >> c;
        int sum = a + b + c,mv = min({a, b, c}),ml = max({a, b, c}),m= sum - mv - ml;
        cout << m << endl;
    }
}