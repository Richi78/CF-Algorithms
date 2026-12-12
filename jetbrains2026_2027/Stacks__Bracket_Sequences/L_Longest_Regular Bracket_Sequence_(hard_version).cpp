#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n; cin >> n;
  string s; cin >> s;
  int open=1;
  vector<int> freq(n+1) , a(n);
  stack<pair<char,int>> st;
  for(int i=0 ; i<n ; i++){
    char c=s[i];
    if(c == '(' || c=='[' || c=='{') freq[open]++ , a[i]=open , st.push(make_pair(c,open++)); 
    else if(!st.empty()){
      if(c == ')' && st.top().first=='(') freq[st.top().second]++ , a[i]=st.top().second , st.pop();
      else if(c == ']' && st.top().first=='[') freq[st.top().second]++ , a[i]=st.top().second , st.pop();
      else if(c == '}' && st.top().first=='{') freq[st.top().second]++ , a[i]=st.top().second , st.pop();
      else{
        while(!st.empty()) st.pop();
      }
    } 
  }
  int mx=0 , cur=0;
  // for(auto x : a) cout<< x <<" "; cout<<"\n";
  for(int i=0 ; i<n ; i++){
    if(freq[a[i]]!=2){
      cur=0;
      continue;
    } 
    cur++;
    mx=max(mx,cur);
  }
  cout<< mx <<"\n";
}