#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n,sum=0,x=0,z=0;cin>> n;
        vector<int>choco(n);
        for(int i=0;i<n;i++){
            cin>>choco[i];
            sum+=choco[i];
            if(choco[i]==1)x++;
            else z++;
        }
        if(sum %2!=0){
            cout<<"NO"<<endl;continue;
        }
        int poki=sum/2;
        if(poki%2==0||x>0){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
}