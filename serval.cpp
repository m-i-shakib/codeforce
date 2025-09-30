#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

bool canMakeUniversal(string s, int k) {
    string reversed_s = s;
    reverse(reversed_s.begin(), reversed_s.end());
    
    if (s < reversed_s) return true; // Already universal
    
    int n = s.size();
    int swaps_needed = 0;
    for (int i = 0; i < n / 2; ++i) {
        if (s[i] > s[n - i - 1]) {
            swaps_needed++;
        }
    }
    
    return swaps_needed <= k;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        string s;
        cin >> n >> k >> s;
        
        if (canMakeUniversal(s, k)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}