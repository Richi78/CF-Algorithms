#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n; cin >> n;
  vector<int> a(n);
  for(auto &x : a) cin >> x;
  stack<pair<int,int>> st;
  for(int i=0 ; i<n ; i++){
    while(!st.empty() && a[i]>st.top().first) st.pop();
    st.push(make_pair(a[i],i));
  }
  vector<int> ans;
  while(!st.empty()) ans.push_back(st.top().second) , st.pop();
  reverse(ans.begin() , ans.end());
  cout<< ans.size() <<"\n";
  for(auto &x : ans) cout<< x+1 <<" ";
  cout<<"\n";
}