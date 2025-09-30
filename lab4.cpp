#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    deque<int> dq;

    for (int i = 0; i < n; i++) {
        int element;
        cin >> element;
        dq.push_back(element);
    }

    for (int i = 0; i < m; i++) {
        int num;
        cin >> num;

        if (num % 2 == 0) { 
            dq.push_front(num);
        } else { 
            dq.push_back(num);
        }
    }

    for (int x : dq) {
        cout << x << " ";
    }
    cout << endl;
    return 0;
}