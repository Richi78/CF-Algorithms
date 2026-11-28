#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n,x,y; cin >> n >> x >> y;
  n--;
  if(n == 0){
    cout<< min(x,y) <<"\n"; return 0;
  }
  long long l=0 , r=2e18;
  while(r-l>1){
    long long mid=l+(r-l)/2;
    long long a = mid/x + mid/y;
    if(a >= n) r=mid;
    else l=mid;
  }
  cout<< r+min(x,y) <<"\n";
}