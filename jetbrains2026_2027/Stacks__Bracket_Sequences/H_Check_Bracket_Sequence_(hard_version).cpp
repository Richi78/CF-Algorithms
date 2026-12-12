#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int tc; cin >> tc;
  while(tc--){
    string s; cin >> s;
    int n=s.size();
    stack<char> st;
    bool ok=true;
    for(int i=0 ; i<n && ok ; i++){
      char c=s[i];
      if(c=='(' || c=='[') st.push(c);
      else if(c==')'){
        if(!st.empty() && st.top()=='(') st.pop();
        else ok=false;
      }else{
        if(!st.empty() && st.top()=='[') st.pop();
        else ok=false;
      }
    }
    cout<< (ok && st.empty() ? "Yes" : "No") <<"\n";
  }
}