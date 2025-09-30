#include<bits/stdc++.h>
using namespace std;
int main() {
    string num1, num2, result;
    cin >> num1 >> num2;
    if (num1.length() != num2.length()) {
        cerr << "Numbers must be of the same length." << endl;
        return 1;
    }
    for (int i = 0; i < num1.length(); i++) {
        result += (num1[i] == num2[i]) ? '0' : '1';
    }
    cout << result <<endl;

    return 0;
}
