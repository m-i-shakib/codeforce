#include <iostream>
using namespace std;

int length( char s[], int n) 
{
    int l = 0;
    int r = n - 1;
    for (l= 0; l< r && s[l] != s[r]; l++, r--);

    return r - l + 1;
}

int main() 
{
    int t;
    cin >> t;

    while (t--)
     {
        int n;
        cin >> n;

        char s[n + 1];
        cin >> s;

        cout << length(s, n) << endl;
    }
    return 0;
}
