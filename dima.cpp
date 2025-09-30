#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>> t;
    int f[100];
    int tf=0;
    for(int i=0;i<t;i++){
        cin>> f[i];
        tf+=f[i];
    }
    int w=0;
    for(int j=1;j<=5;j++){
        int sum= tf+j;
        int pos= sum%(t+1);
        if(pos!=1){
            w++;
        }
    }
    cout<< w<<endl;
}
