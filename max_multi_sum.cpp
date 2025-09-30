#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
   int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int max_sum = 0, optimal_x = 2;
        for (int x = 2; x <= n; ++x) {
            int sum = 0;
            for (int k = 1; k * x <= n; ++k) {
                sum += k * x;
            }
            if (sum > max_sum) {
                max_sum = sum;
                optimal_x = x;
            }
        }
        cout << optimal_x << endl;
    }
}