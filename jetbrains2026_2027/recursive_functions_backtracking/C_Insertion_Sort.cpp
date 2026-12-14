#include <bits/stdc++.h>

using namespace std;

void my_sort(int n, vector<int> &a){
  if(n == 1) return;
  my_sort(n-1,a);
  for(int i=n-1 ; i>0 ; i--){
    if(a[i]<a[i-1]) swap(a[i],a[i-1]);
  }
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n; cin >> n;
  vector<int> a(n);
  for(auto &x : a) cin >> x;

  my_sort(n,a);
  
  for(auto &x : a) cout<< x <<" ";
  cout<<"\n";
}