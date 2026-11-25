#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n; cin >> n;
  vector<pair<long long,long long>> a;
  for(int i=0 ; i<n ; i++){
    long long x,y; cin >> x >> y;
    a.emplace_back(x-y,x+y);
  }
  sort(a.begin() , a.end(), [&](auto x, auto y){
    if(x.first == y.first) return x.second > y.second;
    return x.first < y.first;
  });
  int ans=0;
  long long l=-1e18 , r=-1e18;
  for(int i=0 ; i<n ; i++){
    if(a[i].second > r){
      ans++;
      l=a[i].first; r=a[i].second;
    }
  }
  cout<< ans <<"\n";
}