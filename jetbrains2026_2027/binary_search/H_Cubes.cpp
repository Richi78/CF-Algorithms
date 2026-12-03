#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n,q; cin >> n >> q;
  vector<int> a(n);
  for(int &x : a) cin >> x;
  vector<long long> pref(n+1) , i_pref(n+1);
  for(int i=0 ; i<n ; i++) pref[i+1] = pref[i]+a[i] , i_pref[i+1] = i_pref[i]+1LL*(i+1)*a[i];
  for(int rep=0 ; rep<q ; rep++){
    int l,r; cin >> l >> r; l--;
    int idx = lower_bound(pref.begin()+l+1, pref.begin()+r+1 ,  1LL*pref[l] + 1LL*(pref[r]-pref[l]+1)/2) - pref.begin();
    long long left=1LL*idx*(pref[idx-1]-pref[l]) - (i_pref[idx-1]-i_pref[l]);
    long long right=i_pref[r]-i_pref[idx] - 1LL*idx*(pref[r]-pref[idx]);
    cout<< idx <<" "<< left+right <<"\n";
  } 
}