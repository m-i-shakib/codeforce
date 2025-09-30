#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>> n;
    int c_per=0 , m_cap=0;
    for(int i=0;i<n;i++){
        int a,b;
        cin>> a >> b;
        c_per=c_per-a+b;
        if(c_per>m_cap){
            m_cap=c_per;
        }
    }
    cout<< m_cap << endl;
    return 0;
}