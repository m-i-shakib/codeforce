#include<bits/stdc++.h>
using namespace std;
int main() {
    string n;
    cin >> n;
    int count = 0;
    for (;;) {
        if (n.length() == 1) {
            break;
        }
        int sum = 0;
        for (char digit : n) {
            sum += digit - '0';
        }
        n = to_string(sum);
        count++;
    }
    cout << count << endl;
    return 0;
}

