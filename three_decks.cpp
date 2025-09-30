#include<bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    while(t--){
        long long a,b,c;
        cin>> a>>b>>c;
        long long t=a+b+c;
        if(t%3!=0){cout<<"NO"<<endl;}
        else{
            long long tg=t/3;
            if(tg>=b){cout<<"YES"<<endl;}
            else{cout<<"NO"<<endl;}
        }
    }
}