#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n;string s;cin>>n>>s;
        int b=n,a[26]={};for(char c:s){
            int p=c-'A';if(a[p]==0){b++;a[p]=1;}
        }
        cout<<b<<endl;
    }
}