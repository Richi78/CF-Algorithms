#include <bits/stdc++.h>

using namespace std;

int n,k;
vector<int> a;

bool check(long long x){
  long long cnt=0 , cur=0;
  for(int i=0 ; i<n ; i++){
    cur+=a[i];
    if(cur >= x) cnt++ , cur=0; 
  }
  return cnt >= k;
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  cin >> n >> k;
  a.resize(n);
  for(int &x : a) cin >> x;

  long long l=0 , r=1e18;
  while(r-l>1){
    long long mid=l+(r-l)/2;
    if(check(mid)) l=mid;
    else r=mid;
  }
  cout<< l <<"\n";

  long long cur=0;
  long long cnt=0 , order=1;
  vector<array<long long, 4>> ans;
  for(int i=0 ; i<n ; i++){
    cnt++;
    cur+=a[i];
    if(cur >= l && ans.size()<k-1) ans.push_back({order,cnt,cur,0}) , cnt=0 , cur=0 , order++; 
  }
  ans.push_back({order,cnt,cur,0});
  sort(ans.begin() , ans.end(), [&](auto x, auto y){
    return x[2] < y[2];
  });
  for(int i=0 ; i<k ; i++){
    auto &[o,c,v,idx] = ans[i];
    idx=k-i;
  }
  sort(ans.begin() , ans.end(), [&](auto x, auto y){
    return x[0] < y[0];
  });
  for(int i=0 ; i<k ; i++){
    cout<< ans[i][3] <<" "<< ans[i][1] <<"\n";
  }
}