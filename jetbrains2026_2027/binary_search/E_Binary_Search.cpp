#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n,k; cin >> n >> k;
  vector<int> a(n);
  for(auto &x : a) cin >> x;
  for(int i=0 ; i<k ; i++){
    int x; cin >> x;
    cout<< (*lower_bound(a.begin() , a.end() , x)==x ? "YES" : "NO") <<"\n";
  }
}