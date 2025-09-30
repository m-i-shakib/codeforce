#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);int a,b,c=1;long long t=0;cin>>a>>b;
    vector<int>v(b);for(int i=0;i<b;++i){cin>>v[i];}
    for (int i=0;i<b;++i){int n=v[i];
        if (n>=c){t+=n-c;} else {t+=a-c+n;}c=n;}
    cout<<t<< endl;}