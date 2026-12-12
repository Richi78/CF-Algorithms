#include <bits/stdc++.h>

using namespace std;

long long solve();
string s;

long long get(){
  long long cur=0;
  while(s.size()>0 && s.back()>='0' && s.back()<='9') cur=10*cur+(s.back()-'0') , s.pop_back();
  return cur;
}

long long par(){
  if(s.back() == '('){
    s.pop_back();
    long long tmp = solve();
    s.pop_back();
    return tmp;
  }
  return get();
}

long long solve(){
  long long ans=par();
  while(s.size()>0 && (s.back()=='m' || s.back()=='M')){
    char o=s.back();
    s.pop_back();
    long long tmp=par();
    if(o == 'm') ans = min(ans,tmp);
    else ans=max(ans,tmp);
  }
  return ans;
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  cin >> s;
  reverse(s.begin() , s.end());

  cout<< solve() <<"\n";
}