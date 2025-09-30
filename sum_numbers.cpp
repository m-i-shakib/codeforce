#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>> t;
    while(t--){
        int n;cin>>n;
        vector<int>a; int p=1;
        while(n>0){
            int x=n%10;
            if(x!=0){a.push_back(x*p);}
            n/=10; p*=10;
        }
        cout<<a.size()<<endl;
        for(int z:a){cout<<z<<endl;}
        cout<<endl;
    }
}