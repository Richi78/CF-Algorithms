#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  string s; cin >> s;
  int open=1 , n=s.size();
  stack<int> st;
  vector<int> ans;
  for(int i=0 ; i<n ; i++){
    if(s[i] == '(') st.push(open++);
    else ans.push_back(st.top()) , st.pop();
  }
  for(auto &x : ans) cout<< x <<" ";
  cout<<"\n";
}