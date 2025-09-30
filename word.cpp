#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>> s;
    int u_case=0,l_case=0;
    for(char c:s){
        if(isupper(c)){
            u_case++;
        }else{
            l_case++;
        }
    }
    if(u_case > l_case){
        for(char &c:s){
            c= toupper(c);
        }
    }else{
        for(char &c:s){
            c=tolower(c);
        }
    }
    cout<< s << endl;
    return 0;
}