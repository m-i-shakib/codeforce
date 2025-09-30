#include<bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    while(t--){
        int n,m; string a,s;
        cin>> n>>m>>a>>s;
        int count=0; bool f=false;
        while(a.size()<=100){
            if(a.find(s)!= string::npos){
                f=true;
                break;
            }
            a+=a;
            count++;
        }
        if(f) cout<<count<<endl;
        else cout<<-1<<endl;  
    }
}