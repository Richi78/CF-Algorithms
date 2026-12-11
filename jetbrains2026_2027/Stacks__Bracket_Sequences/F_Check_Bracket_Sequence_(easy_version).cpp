#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int tc; cin >> tc;
  while(tc--){
    string s; cin >> s;
    stack<char> st;
    bool ok=true;
    for(int i=0 ; i<s.size() && ok ; i++){
      char c = s[i];
      if(c == '(') st.push(c);
      else if(!st.empty() && st.top()=='(') st.pop();
      else ok=false;
    }
    cout<< (ok && st.empty() ? "Yes" : "No") <<"\n";
  }
}