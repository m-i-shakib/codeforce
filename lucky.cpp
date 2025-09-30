#include<bits/stdc++.h>
using namespace std;

bool isLucky(int num) {
    string s = to_string(num);
    for (char c : s) {
        if (c != '4' && c != '7') {
            return false;
        }
    }
    return true;
}

int main() {
    long long n;
    cin >> n;
    int luckyCount = 0;
    string s = to_string(n);
    for (char c : s) {
        if (c == '4' || c == '7') {
            luckyCount++;
        }
    }
    if (isLucky(luckyCount)) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}

