#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n; cin >> n;
  vector<int> a(n);
  for(auto &x : a) cin >> x;
  sort(a.begin() , a.end());
  int q; cin >> q;
  for(int rep=0 ; rep<q ; rep++){
    int x,y; cin >> x >> y;
    int g=lower_bound(a.begin() , a.end() , x) - a.begin();
    int h=upper_bound(a.begin() , a.end() , y) - a.begin();
    cout<< h-g <<" ";
  }
  cout<<"\n";
}