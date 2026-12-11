#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  string s; cin >> s;
  int n=s.size();
  vector<char> suf(n+1);
  suf[n]='z'+1;
  for(int i=n-1 ; i>=0 ; i--) suf[i]=min(suf[i+1],s[i]);

  // for(auto x : suf) cout<< x <<" ";
  // cout<<"\n";
  
  stack<char> st;
  string ans;
  for(int i=0 ; i<n ; i++){
    st.push(s[i]);
    while(!st.empty() && st.top() <= suf[i+1]) ans+=st.top() , st.pop();
  }
  cout<< ans <<"\n";
}