#include<bits/stdc++.h>
using namespace std;
int shortest (const string& s){
    unordered_map<char, int> c;
    int l=0,ml=INT_MAX;
    for (int r = 0; r < s.length(); ++r) {
        c[s[r]]++;
        while (c.size() == 3) {
            ml = min(ml, r-l + 1);
            c[s[l]]--;
            if (c[s[l]]==0) {
                c.erase(s[l]);
            }
            l++;
        }
    }

    return (ml == INT_MAX) ? 0 : ml;
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        cout << shortest(s) << endl;
    }
    return 0;
}

/*time limit per test:  seconds
memory limit per test: 256 megabytes
you are agiven a string s such that each its character is either 1,2 or 3.You have to choce the shortest contiguous substring of s such that it contains each of these three characters at least once.

A contiguous substring of string s is a string that can be obtained from s by removing some (possibly zero) characters from the beginning of s and some (possibly zero) charcters from the end of s.

input
The first line contains one integer t(1<=t<=20000) the number of test cases.Each test case consists of one line containing the string s(1<=|s|,=200000).It is guaranteed that each character of a is either 1 ,2 or 3.
The sum of lengths of all strings in all test cases does not exceed 200000.

Output 
For each test case , print one integer the length of the shortest contiguous substring of s containing all three type of characters at least once.If there is no such substring, print 0 instead.

Example
Input
7
123
12222133333332
112233
332211
12121212
333333
31121
Output
3
3
4
4
0
0
4*/
