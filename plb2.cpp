#include<iostream>
#include<string>
using namespace std;

int main()
{
    string s;
    char ch;
    while(cin.get(ch))
    {
        if(ch=='\\')
        {
            break;
        }

        s+=ch;
    }
    cout<< s<<endl;

}

