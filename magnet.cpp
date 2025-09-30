#include<bits/stdc++.h>
using namespace std;
int main() {
    int n; 
    cin >> n;

    int g = 1;
    string pre, cur;
    cin >> pre;
    for (int i = 1; i < n; i++) {
        cin >> cur;
        if (cur != pre) {
            g++;
        }
        pre = cur;
    }

    cout << g << endl;
    return 0;
}
