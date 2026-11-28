#include <bits/stdc++.h>

using namespace std;

vector<int> a;
int n;

int check(double x){
  int ans=0;
  for(int i=0 ; i<n ; i++){
    ans+=a[i]/x; 
  }
  return ans;
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  cout<< setprecision(12) <<fixed;

  int k; cin >> n >> k;
  a.assign(n,0);
  for(int &x : a) cin >> x;
  double l=0 , r=1e8;
  for(int i=0 ; i<80 ; i++){
    double mid=l+(r-l)/2.0;
    int c=check(mid);
    if(c >= k) l=mid;
    else r=mid;
  }
  cout<< l <<"\n";
}