#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        int a[100], freq[101]; 
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        bool found = false;
        for (int i = 0; i < n && !found; ++i) {
            for (int f = 1; f <= 100; ++f) freq[f] = 0;

            int maxFreq = 0, freqK = 0;
            for (int j = i; j < n; ++j) {
                freq[a[j]]++;
                maxFreq = max(maxFreq, freq[a[j]]);
                if (a[j] == k) freqK++;
                if (freqK > maxFreq - freqK) {
                    found = true;
                    break;
                }
            }
        }

        if (found) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
