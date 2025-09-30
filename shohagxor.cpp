#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long x, m;
        cin >> x >> m;

        int count = 0;

        for (long long y = 1; y <= m; ++y) {
            long long xor_result = x ^ y;

            if (xor_result != x && xor_result != 0) {
                if (x % xor_result == 0 || y % xor_result == 0) {
                    count++;
                }
            }
        }

        cout << count << endl;
    }

    return 0;
}
