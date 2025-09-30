#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;cin>>n>>k;
    int t=240-k;int c=0;
    for(int i=0;i<=n;i++){
        if(5*i<=t){t-=5*i;c++;}
        else{break;}
    }
    cout<<c-1;
}