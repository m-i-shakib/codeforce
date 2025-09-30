#include<bits/stdc++.h>
using namespace std;
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int k;
        cin >> k;

        vector<int> nums(k);
        for (int i = 0; i < k; ++i) {
            cin >> nums[i];
        }

        sort(nums.begin(), nums.end(), greater<int>());

        int n = 1;
        for (int i = 1; i * i <= k; ++i) {
            if (k % i == 0) {
                n = max(n, i);
            }
        }

        int m = k / n;

        cout << n << " " << m << endl;
    }

    return 0;
}