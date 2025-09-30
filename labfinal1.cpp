#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    int count=0;
    for(char c: s){
        if(c=='('){
            count++;
        }else if(c==')'){
            count--;
        }
    }
    cout<< (count==0? "Valid": "Invalid")<<endl;
    return 0;
}