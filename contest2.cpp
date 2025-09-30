#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    
    for(int r=0;r<t;r++)
    {
        int n;
        cin>> n;

        for(int i=0; i<n; i++)
        {
            string row;
            cin>> row;
            for(int j=0; j<4; j++)
            {
                if(row[j]=='#')
                {
                    cout<< j+1<< " ";
                    break;
                }
            }
        }
        cout<< endl;
    }
    return 0;
}