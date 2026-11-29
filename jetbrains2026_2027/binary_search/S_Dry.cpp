#include <bits/stdc++.h>

using namespace std;

int n;
vector<int> a;
int x;

bool check(int t){
  long long cnt=0;
  for(int i=0 ; i<n ; i++){
    if(a[i]-t <= 0) continue;

    // int l=-1 , r=1e9;
    // while(r-l>1){
    //   int mid=l+(r-l)/2;
    //   if(a[i] - 1LL*x*mid - (t-mid) <= 0) r=mid;
    //   else l=mid;
    // }
    long long r = (a[i]-t+x-2)/(x-1);
    cnt += r;
  }
  return cnt<=t;
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  cin >> n;
  a.resize(n);
  for(auto &x : a) cin >> x;
  cin >> x;

  if(x == 1){
    cout<< *max_element(a.begin() , a.end());
    return 0;
  }

  int l=0 , r=1e9;
  while(r-l>1){
    int mid=l+(r-l)/2;
    if(check(mid)) r=mid;
    else l=mid;
  }
  cout<< r <<"\n";
}