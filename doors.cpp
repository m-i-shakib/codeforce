#include<bits/stdc++.h>
using namespace std;

bool canReachPrincess(const string& hallway) {
    int redKeyIndex = hallway.find('r');
    int greenKeyIndex = hallway.find('g');
    int blueKeyIndex = hallway.find('b');
    int redDoorIndex = hallway.find('R');
    int greenDoorIndex = hallway.find('G');
    int blueDoorIndex = hallway.find('B');

    return redKeyIndex < redDoorIndex && greenKeyIndex < greenDoorIndex && blueKeyIndex < blueDoorIndex;
}

int main() {
    int t;
    cin >> t;

    for (int i = 0; i < t; ++i) {
        string hallway;
        cin >> hallway;

        if (canReachPrincess(hallway)) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}