#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n, d, x, y;
    cin >> n >> d >> x >> y;
    vector<int> res;
    for (int i = 1; i <= n; ++i) {
        int xi, yi;
        cin >> xi >> yi;
        long long dx = xi - x;
        long long dy = yi - y;
        long long distance_sq = dx * dx + dy * dy;
        if (distance_sq > (long long)d * d) {
            res.push_back(i);
        }
    }
    if (res.empty()) {
        cout << "FE!N" << endl;
    } else {
        cout << res.size() << endl;
        for (int i = 0; i < res.size(); ++i) {
            if (i > 0) cout << " ";
            cout << res[i];
        }
        cout << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}