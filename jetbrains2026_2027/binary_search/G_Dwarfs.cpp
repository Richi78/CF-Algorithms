#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n; cin >> n;
  vector<int> a(n);
  for(auto &x : a) cin >> x;
  vector<long long> pref(n+1);
  for(int i=0 ; i<n ; i++) pref[i+1]=pref[i]+a[i];
  for(int rep=0 ; rep<n ; rep++){
    long long x; cin >> x;
    int l=rep , r=n;
    while(r-l>1){
      int mid=l+(r-l)/2;
      if(x > pref[mid]-pref[rep]) l=mid;
      else r=mid;
    }
    cout<< l+1 <<" ";
  }
  cout<<"\n";
}