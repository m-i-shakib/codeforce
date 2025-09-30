#include<bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    
    for (int t = 0; t < N; t++) {
        string S, T, result ="";
        cin >> S >> T;

        int lens = S.length();
        int lent = T.length();
        
   
        for (int i = 0; i < lens || i < lent; i++) {
            if (i < lens) {
                result= result+ S[i];
            }
            if (i < lent) {
                result= result+ T[i];
            }
        }
        

        cout << result << endl;
    }

    return 0;
}
