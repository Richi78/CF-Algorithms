#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n; cin >> n;
  stack<int> st;
  for(int rep=0 ; rep<n ; rep++){
    string s; cin >> s;
    if(s[0]=='p'){
      if(s[1]=='u'){
        int x; cin >> x;
        st.push(x);
      }else if(!st.empty()){
        st.pop();
      } 
    }else if(!st.empty()){
      cout<< st.top() <<"\n";
    }
  }
}