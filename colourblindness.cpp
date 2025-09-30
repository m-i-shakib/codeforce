#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n;string a,b;
        cin>>n>>a>>b; bool c=true;
        for(int i=0;i<n;i++){
            if((a[i]=='R')!=(b[i]=='R')){c=false;break;}
        }
        cout<<(c?"YES":"NO")<<endl;
    }
}
