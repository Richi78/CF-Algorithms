#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  string s; cin >> s;
  int ans=0 , cur=0;
  stack<char> st;
  for(auto &c : s){
    if(c == '(') cur++;
    else cur--;
    ans=max(ans,cur);
  }

  cout<< ans <<"\n";
}