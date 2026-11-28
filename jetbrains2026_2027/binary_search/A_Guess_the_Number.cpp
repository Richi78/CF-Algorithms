#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int l=1 , r=1e6+1;
  while(r-l>1){
    int mid=l+(r-l)/2;
    cout<< mid <<endl;
    string s; cin >> s;
    if(s=="<") r=mid;
    else l=mid;
  }
  cout<< "! " << l <<endl;
}