#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int w,h,n; cin >> w >> h >> n;
  long long l=0 , r=2e18;
  while(r-l>1){
    long long mid=l+(r-l)/2;
    long long row=mid/h , col=mid/w;
    bool ok=false;
    if(row>0 && col>0){
      if(row>=n || col>=n || col >= (n+row-1)/row) ok=true;
    }
    if(ok) r=mid;
    else l=mid;
  }
  cout<< r <<"\n";
}