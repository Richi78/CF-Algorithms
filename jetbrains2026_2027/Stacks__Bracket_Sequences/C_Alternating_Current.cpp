#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  string s; cin >> s;
  int n=s.size();
  stack<char> st;
  for(int i=0 ; i<n ; i++){
    if(!st.empty() && s[i] == st.top()) st.pop();
    else st.push(s[i]);
  }
  cout<< (st.empty() ? "Yes" : "No") <<"\n";
}