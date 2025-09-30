#include<bits/stdc++.h>
using namespace std;
int solve() {
    string s;
    cin >> s;
    int n = s.length(),pos1 = -1, pos2 = -1, pos3 = -1,min_len = INT_MAX,start,end,min_len;
    for (int i = 0; i < n; ++i) {
        if (s[i] == '1') {
            pos1 = i;
        } else if (s[i] == '2') {
            pos2 = i;
        } else if (s[i] == '3') {
            pos3 = i;
        }
        
        if (pos1 != -1 && pos2 != -1 && pos3 != -1) {
             start = min({pos1, pos2, pos3});
             end = max({pos1, pos2, pos3});
            min_len = min(min_len, end - start + 1);
        }
    }
    
    return (min_len == INT_MAX) ? 0 : min_len;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while (t--) {
        cout << solve() << '\n';
    }
    
    return 0;
}