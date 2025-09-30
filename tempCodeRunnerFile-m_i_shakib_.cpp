#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>> t;
    while(t--){
        int n,k,p;
        cin>> n>> k>>p;
        int min=n*(-p);
        int max=n*p;
        if(k<min||k>max) cout<< -1<<endl;
        else{
            int r=abs(k);
            int o=(r+p-1)/p;
            count<< o<<endl;
        }
    }
    return 0;
}