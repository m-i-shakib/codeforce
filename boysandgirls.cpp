#include<bits/stdc++.h>
using namespace std;
#define FILE_IO freopen("input.txt", "r", stdin), freopen("output.txt", "w", stdout)
int main(){
    FILE_IO;
    int n,m;
    cin>> n>> m;
    if(n>m){
        for(int i=0;i<m;i++){
            cout<< "BG";
        }
        for(int i=0;i<n-m;i++){
            cout<< "B";
        }
    }
    else{
        for(int i=0;i<n;i++){
            cout<< "GB";
        }
        for(int i=0;i<m-n;i++){
            cout<< "G";
        }
    }
    cout<< endl;
    return 0;
}