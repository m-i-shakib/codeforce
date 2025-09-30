#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>> n;
    int a[]={100,20,10,5,1};
    int count=0;
    for(int i=0;i<=4;i++){
        count+=n/a[i];
        n%=a[i];
    }
    cout<< count<<endl;
    return 0;
}