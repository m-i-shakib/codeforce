#include<bits/stdc++.h>
using namespace std;
int main(){
   int t;
   cin>> t;
   while(t--){
    int n;
    cin>>n;
    string s;
    cin>> s;
    int  res=0;
    int count =0;
    int i=0;
    for(i=0;i<n;i++){
        if(s[i]=='.'){
            count++;
            res++;
        }
        else count=0;
        if(count>=3) break;
    }
    if(count>=3) cout<<"2"<<endl;
    cout<< res <<endl;
   } 
}