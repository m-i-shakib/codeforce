#include<bits/stdc++.h>
using namespace std;
int main() {
    int n, h;
    cin >> n >> h;
    vector<int> heights(n);
    int t = 0;

    for (int i = 0; i < n; i++) {
        cin >> heights[i];
        if (heights[i] > h) {
            t += 2;
        } else {
            t += 1;
        }
    }

    cout << t << endl;
    return 0;
}
