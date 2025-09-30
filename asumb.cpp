#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>> t;
    while(t--){
        int n;
        cin>> n;
        int first=n/10;
        int last=n%10;
        int sum= first + last;
        cout<< sum<< endl;
    }
    return 0;
}