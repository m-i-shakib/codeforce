#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t; 
    while (t--) {
        int n, m;
        cin >> n >> m; 
        vector<int> x(n), r(n);

        for (int i = 0; i < n; ++i) {
            cin >> x[i]; 
        }
        for (int i = 0; i < n; ++i) {
            cin >> r[i]; 
        }

        set<pair<int, int>> points; 

        for (int i = 0; i < n; ++i) {
            for (int dx = -r[i]; dx <= r[i]; ++dx) {
                for (int dy = -r[i]; dy <= r[i]; ++dy) {
                    if (dx * dx + dy * dy <= r[i] * r[i]) {
                        points.insert({x[i] + dx, dy});
                    }
                }
            }
        }

        cout << points.size() << endl; 
    }
    return 0;
}
