#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int win =-1;
        int max = -1;
        for (int i = 1; i <= n; i++) {
            int a, b;
            cin >> a >> b;
            if (a <= 10 && b > max) {
                win = i;
                max = b;
            }
        }

        cout << win << endl;
    }

    return 0;
}
