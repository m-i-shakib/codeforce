#include <bits/stdc++.h>
using namespace std;
int main() {
  int t;
  cin >> t;
  while (t--) {
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
      cin >> a[i];
    bool f = false;
    int w = -1;
    for (int i = 0; i < n; i++) {bool v = true;
      for (int j = 0; j < n; j++){
        if (i == j)continue;
        if(abs(a[i]-a[j])%m==0){v=false;break;}
    }
    if(v){f=true;w=i+1;break;}
  }
  if(f){cout<<"YES"<<endl<<w<<endl;}
  else{cout<<"NO"<<endl;}
 }
}

