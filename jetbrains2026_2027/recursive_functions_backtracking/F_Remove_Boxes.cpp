#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n; cin >> n;
  vector<int> a(n);
  for(auto &x : a) cin >> x;

  vector<vector<int>> dp(n, vector<int>(n)) , sz(n,vector<int>(n,1));
  for(int l=n-1 ; l>=0 ; l--){
    for(int r=l ; r<n ; r++){
      if(l == r){
        dp[l][r] = 1;
        continue;
      } 
      for(int m=l+1 ; m<=r ; m++){
        if(a[m] == a[m-1]){
          sz[l][m]=sz[l][m-1]+1;
        }
      }
    }
  }
}