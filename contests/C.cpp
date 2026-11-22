#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  
  int tc; cin >> tc;
  while(tc--){
    long long n; cin >> n;
    if(n == 1) cout<< "1\n";
    else if(n == 2) cout<< "4\n";
    else cout<< (n*n+1)/2 <<"\n";
  }
}