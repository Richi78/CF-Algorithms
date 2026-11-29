#include <bits/stdc++.h>

using namespace std;

int n,k;
vector<int> a;

bool can(int x){
  int cnt=1 , cur=0;
  for(int i=0 ; i<n ; i++){
    if(a[i]>x) return false;
    if(cur+a[i] <= x) cur+=a[i];
    else cnt++ , cur=a[i];
  }
  return cnt<=k;
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  cin >> n >> k;
  a.resize(n);
  for(auto &x : a) cin >> x;
  int l=0 , r=1e9;
  while(r-l>1){
    int mid=l+(r-l)/2;
    if(can(mid)) r=mid;
    else l=mid;
  }
  cout<< r <<"\n";
}