#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b,c;cin>>a>>b>>c;
    int n,d;
    if((a<=b && b<=c)||(c<=b && b<=a)){n=b;}
    else if((b<=a && a<=c)||(c<=a && a<=b)){n=a;}
    else n=c;
    d=abs(a-n)+abs(b-n)+abs(c-n);cout<<d;
}