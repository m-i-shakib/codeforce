#include <bits/stdc++.h>
using namespace std;
int sum(int a,int i) {
    int x = 0;while (a > 0) {
        x+=a%i;a/=i;
    }return x;
}
int main() {
    int a,t=0,n=0;;cin >>a;
    for (int i = 2; i<a; ++i) {t+= sum(a,i);
        n++;
    }
    int g = __gcd(t, n),m=t/g,d= n/g;cout <<m<< "/" <<d<<endl;}