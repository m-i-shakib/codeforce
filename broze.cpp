#include<bits/stdc++.h>
using namespace std;
int main() {
    string a;
    cin >> a;
    string b = "";

    for (int i = 0; i < a.length(); i++) {
        if (a[i] == '.') {
            b += '0';
        } else if (a[i] == '-') {
            if (i + 1 < a.length() && a[i + 1] == '.') {
                b += '1';
                i++;
            } else {
                b+= '2';
                i++;
            }
        }
    }

    cout << b <<endl;
    return 0;
}
