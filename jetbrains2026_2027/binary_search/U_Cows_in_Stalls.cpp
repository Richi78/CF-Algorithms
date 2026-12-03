#include <bits/stdc++.h>

using namespace std;

int n,k; 
vector<int> a , b;

bool check(int x){
  int cnt=1;
  long long cur=0;
  for(int i=1 ; i<n ; i++){
    cur+=b[i];
    if(cur >= x) cnt++ , cur=0; 
  }
  return cnt>=k;
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  cin >> n >> k;
  a.resize(n) , b.resize(n);
  for(auto &x : a) cin >> x;
  for(int i=1 ; i<n ; i++) b[i]=a[i]-a[i-1];
  int l=0 , r=1e9+10;
  while(r-l>1){
    int mid=l+(r-l)/2;
    if(check(mid)) l=mid;
    else r=mid;
  }
  cout<< l <<"\n";
}