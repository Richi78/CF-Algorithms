#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n,k; cin >> n >> k;
  vector<int> a(n);
  for(auto &x : a) cin >> x;
  for(int rep=0 ; rep<k ; rep++){
    int x; cin >> x;
    int l=-1 , r=n;
    while(r-l>1){
      int mid=l+(r-l)/2;
      if(a[mid] <= x) l=mid; 
      else r=mid;
    }
    cout<< l+1 <<"\n";
  }
}