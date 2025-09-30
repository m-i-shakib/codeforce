#include<bits/stdc++.h>
using namespace std;

int main()
{
    string S;
    cin>> S;

    int letter[26]={0};

    for(int i=0;i<S.length();i++)
    {
        letter[S[i]-'a']++;
    }

    for(int i=0;i<26;i++)
    {
        if(letter[i]>0)
        {
            cout<< char('a'+i)<< " : "<< letter[i]<<endl;
        }
    }
    return 0;
}