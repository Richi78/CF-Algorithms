#include <bits/stdc++.h>

using namespace std;

vector<int> a;
vector<int> pref;

int query(int from, int to){
  cout<< "? " << to-from+1 <<" ";
  for(int i=from ; i<=to ; i++) cout<< i+1 <<" ";
  cout<<endl;
  int x; cin >> x;
  return x; 
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int tc; cin >> tc;
  while(tc--){
    int n; cin >> n;
    a.assign(n,0);
    for(int &x : a) cin >> x;
    pref.assign(n+1,0);
    for(int i=0 ; i<n ; i++) pref[i+1]=pref[i]+a[i];
    int l=0 , r=n;
    while(r-l>1){
      int mid=l+(r-l)/2;
      if(query(l,mid) != pref[mid+1]-pref[l]) r=mid;
      else l=mid; 
    }
    cout<< "? " << "1 " << l+1 <<endl;
    int x; cin >> x;
    if(x == a[l]){
      cout<< "! " << l+2 <<endl;
    }else{
      cout<< "! " << l+1 <<endl;
    }
  }
}