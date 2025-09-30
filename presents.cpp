#include<bits/stdc++.h>
using namespace std;
int main(){
    int n; cin>>n;
    int a[n+1];
    for(int i=1;i<=n;i++){cin>>a[i];}
    int g[n+1];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(a[j]==i){g[i]=j;break;}
        }
    }
    for(int i=1;i<=n;i++){cout<<g[i]<<" ";}cout<<endl;
}