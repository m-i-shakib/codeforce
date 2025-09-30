#include<bits/stdc++.h>
using namespace std;

int main() {
    int grid[9][9];
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            cin >> grid[i][j];
        }
    }
    for (int i = 0; i < 9; i++) {
        unordered_set<int> seen;
        for (int j = 0; j < 9; j++) {
            int num = grid[i][j];
            if (num < 1 || num > 9 || seen.count(num)) {
                cout << "no" << endl;
                return 0;
            }
            seen.insert(num);
        }
    }
    for (int j = 0; j < 9; j++) {
        unordered_set<int> seen;
        for (int i = 0; i < 9; i++) {
            int num = grid[i][j];
            if (seen.count(num)) {
                cout << "NO" << endl;
                return 0;
            }
            seen.insert(num);
        }
    }
    for (int block = 0; block < 9; block++) {
        unordered_set<int> seen;
        int sr = (block / 3) * 3;
        int sc = (block % 3) * 3;
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                int num = grid[sr + i][sc + j];
                if (seen.count(num)) {
                    cout << "no" << endl;
                    return 0;
                }
                seen.insert(num);
            }
        }
    }

    cout << "YES" << endl;
}