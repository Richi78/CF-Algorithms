#include <bits/stdc++.h>

using namespace std;

int n,m;
vector<array<int,3>> a;

long long check(int x){
  long long ans=0;
  for(int i=0 ; i<m ; i++){
    int tmp=x;
    auto [t,z,y] = a[i];
    if(tmp >= (t*z+y)){
      int factor=tmp/(t*z+y);
      ans+=1LL*factor*z;
      tmp-=factor*(t*z+y);
    }
    if(tmp > 0){
      ans+=min(z,tmp/t);
    }
  }
  return ans;
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  cin >> n >> m;
  for(int i=0 ; i<m ; i++){
    int t,z,y; cin >> t >> z >> y;
    a.push_back({t,z,y});
  }
  if(n == 0){
    cout<< "0\n";
    for(int i=0 ; i<m ; i++) cout<< "0 ";
    cout<<"\n";
    return 0;
  }
  int l=0 , r=1e9;
  while(r-l>1){
    int mid=l+(r-l)/2;
    if(check(mid) >= n) r=mid;
    else l=mid;
  }
  vector<int> ans(m);
  for(int i=0 ; i<m ; i++){
    int tmp=r;
    auto [t,z,y] = a[i];
    if(tmp >= (t*z+y)){
      int factor=tmp/(t*z+y);
      ans[i]+=factor*z;
      tmp-=factor*(t*z+y);
    }
    if(tmp > 0){
      ans[i]+=min(z,tmp/t);
    }
  }
  cout<< r <<"\n";
  for(auto &x : ans){
    cout<< min(n,x) <<" ";
    n=max(0,n-x);
  } 
  cout<<"\n";
}