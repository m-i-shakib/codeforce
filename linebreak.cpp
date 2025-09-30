#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, ml;
        cin >> n >> ml;

        string w[1000];
        for (int i = 0; i < n; i++) {
            cin >> w[i];
        }

        int mw = 0;
        int tl = 0;
        for (int i = 0; i < n; i++) {
            tl += w[i].size();

            if (tl <= ml) {
                mw++;
            } else {
                break;
            }
        }

        cout << mw << endl;
    }

    return 0;
}
