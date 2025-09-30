#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    int a[100005];     
    int queries[100005]; 
    int distinct_count[100005];
    int seen[100005] = {0}; 

    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < m; i++) {
        cin >> queries[i];
    }

    int count = 0;
    for (int i = n; i >= 1; i--) {
        if (seen[a[i]] == 0) {
            count++;
            seen[a[i]] = 1;
        }
        distinct_count[i] = count;
    }

    for (int i = 0; i < m; i++) {
        cout << distinct_count[queries[i]] << endl;
    }

    return 0;
}
