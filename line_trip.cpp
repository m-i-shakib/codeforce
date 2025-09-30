#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>> t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int max_g=0;
        max_g=a[0];
        for(int i=1;i<n;i++){
            max_g=max(max_g,a[i]-a[i-1]);
        }
        max_g=max(max_g,2*(x-a[n-1]));
        cout<<max_g<<endl;
    }
}