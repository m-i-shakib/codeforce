#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n;cin >>n;while(n--){
        int a,b,c,d;cin >>a >>b>>c >>d;vector<int> v;
        for (int i = 1; i <=a; ++i) {int x,y;cin >>x>>y;
            long long q = x - c, w = y - d,r =q *q +w *w;
            if (r > (long long)b*b) {v.push_back(i);}
        }if (v.empty()) {cout << "FE!N" << endl;
        } else {cout << v.size() << endl;
            for (int i = 0; i < v.size(); ++i) {if (i>0) cout << " ";
                cout << v[i];}cout << endl;}
    }
}