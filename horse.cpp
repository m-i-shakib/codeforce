#include<bits/stdc++.h>
using namespace std;

int main()
{
    int horse[4];
    int diff = 0;

    for(int i=0;i<4;i++)
    {
        cin>> horse[i];
    }

    for(int i=0;i<4;i++)
    {
        for(int j=i+1;j<4;j++)
        {
            if (horse[i]==horse[j])
            {
                diff++;
                break;
            }
        }
    }
    cout<< diff <<endl;

}