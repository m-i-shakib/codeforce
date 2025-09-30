#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;while(t--){
        int n,x;cin>>n>>x;int a;
        if(n<=2){a=1;}else{a=2+(n-3)/x;}cout<<a<<endl;
    }
}