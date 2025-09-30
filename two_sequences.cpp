#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        string s1, s2;
        cin >> s1 >> s2;
        while (s1.size() > s2.size()) {
            if (s1[0] == s2[0]) {
                s1[1] = s2[0];
            }
            s1.erase(s1.begin());
        }
        if (s1 == s2) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}
