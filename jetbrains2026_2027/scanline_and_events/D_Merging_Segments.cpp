#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n; cin >> n;
  vector<pair<int,int>> a;
  for(int i=0 ; i<n ; i++){
    int l,r; cin >> l >> r;
    a.emplace_back(l,r);
  }
  sort(a.begin() , a.end());
  vector<pair<int,int>> ans;
  int l=a[0].first , r=a[0].second;
  for(int i=1 ; i<n ; i++){
    if(a[i].first <= r){
      r=max(r,a[i].second);
    }else{
      ans.emplace_back(l,r);
      l=a[i].first; r=a[i].second;
    }
  }
  ans.emplace_back(l,r);
  cout<< ans.size() <<"\n";
  for(auto &[x,y] : ans) cout<< x <<" "<< y <<"\n";
}