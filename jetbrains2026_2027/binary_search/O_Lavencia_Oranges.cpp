#include <bits/stdc++.h>

using namespace std;

int n;

bool check(int x){
  long long sum=x;
  int tmp=x-1;
  while(tmp>0) sum+=1LL*(x/tmp)*tmp , tmp--;
  return sum>=n;
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int tc; cin >> tc;
  while(tc--){
    cin >> n;
    int l=0 , r=n+1;
    while(r-l>1){
      int mid=l+(r-l)/2;
      if(check(mid)) r=mid;
      else l=mid;
    }
    cout<< r <<"\n";
    int cnt=1;
    for(int i=r ; i>0 && n ; i--){
      for(int rep=0 ; rep<r/i && n ; rep++ , cnt++){
        for(int j=0 ; j<i && n ; j++ , n--){
          cout<< cnt <<" ";
        }
      }
    }
    cout<<"\n";
  }
}