#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

void solve() {
    int t;
    cin >> t; // Number of test cases
    while (t--) {
        int n;
        cin >> n; // Size of permutation
        vector<int> p(n), d(n), result(n);
        for (int i = 0; i < n; ++i) {
            cin >> p[i]; // Original permutation
        }
        for (int i = 0; i < n; ++i) {
            cin >> d[i]; // Indices to be replaced
        }
        
        unordered_set<int> replaced; // Store replaced indices
        for (int i = 0; i < n; ++i) {
            replaced.insert(d[i]);
            result[i] = n - replaced.size(); // Calculate minimum operations
        }

        for (int i = 0; i < n; ++i) {
            cout << result[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}