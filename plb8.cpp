#include<bits/stdc++.h>
using namespace std;

void checkString( string& S) {
    int n = S.length();
    for (int i = 0; i <= n - 3; i++) {
        if (S[i] == '0' && S[i+1] == '1' && S[i+2] == '0') {
            cout << "Good" << endl;
            return;
        }
        if (S[i] == '1' && S[i+1] == '0' && S[i+2] == '1') {
            cout << "Good" << endl;
            return;
        }
    }
    cout << "Bad" << endl;
}

int main() {
    int T;
    cin >> T;
    for(int i=0;i<T;i++) {
        string S;
        cin >> S;
        checkString(S);
    }
    return 0;
}