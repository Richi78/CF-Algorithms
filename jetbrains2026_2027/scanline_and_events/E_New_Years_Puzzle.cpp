#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int tc; cin >> tc;
  while(tc--){
    int n,m; cin >> n >> m;
    vector<pair<int,int>> a;
    for(int i=0 ; i<m ; i++){
      int r,c; cin >> r >> c;
      a.emplace_back(r-1,c-1);
    }
    sort(a.begin() , a.end() , [&](auto x, auto y){
      return x.second < y.second;
    });
    bool row=true;
    bool col=true;
    
    for(int i=1 ; i<m ; i++){
      auto &[r,c] = a[i];

    }
  }
}