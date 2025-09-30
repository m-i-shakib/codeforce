#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,n;
    cin>>t>>n;
    int a[t];
    for(int i=0;i<t;i++){
        cin>> a[i];
    }
    int count=0;
    int s=a[n-1];
    for(int i=0;i<t;i++){
        if(a[i]>=s && a[i]>0){
            count++;
        }
    }
    cout<< count<< endl;
    return 0;
}