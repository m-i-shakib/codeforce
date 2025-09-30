#include<bits/stdc++.h>
using namespace std;
int main() {
    string p;
    cin >> p;
 
    int count = 1;
    for (int i = 1; i < p.length(); i++) {
        if (p[i] == p[i - 1]) {
            count++;
            if (count == 7) {
                cout << "YES" << endl;
                return 0;
            }
        } else {
            count = 1;
        }
    }
 
    cout << "NO" << endl;
    return 0;
}