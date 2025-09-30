#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int p_stop = 0;
    vector<string> result;

    for (int i = 0; i < n; i++) {
        char e_type;
        cin >> e_type;

        if (e_type == 'B') {
            int seat;
            cin >> seat;

            if (p_stop < seat) {
                result.push_back("YES");
                seat -= p_stop;
                p_stop = 0;
            } else {
                result.push_back("NO");
                p_stop -= seat;
            }
        } else if (e_type == 'P') {
            int per;
            cin >> per;
            p_stop += per;
        }
    }

    for (const string& results : result) {
        cout << results << endl;
    }

    return 0;
}
