#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);cin.tie(nullptr);int n,c=0;cin>>n;
    for (int t = 1; t<=n;++t) {int a,b;cin >>a>>b;
        const int m=100000+2;vector<int>v(m, 0);
        for (int i = 0;i<a;++i){
            int x,y;cin>>x>>y;v[x]++;
            if (y +1<m){v[y+1]--;}
        }vector<int>z(m, 0);
        for (int i = 0; i<m; ++i) {
            c+=v[i];z[i] =c;
        }cout << "Case " << t << ":" << endl;
        for (int i = 0; i<b; ++i) {int p;cin >> p;
            if (p >= 0 && p <m) {cout <<z[p] << endl;
            } else {cout << 0 << endl;}
        }
    }
}