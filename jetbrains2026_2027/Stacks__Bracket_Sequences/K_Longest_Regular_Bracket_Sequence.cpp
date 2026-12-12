#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  string s; cin >> s;
  int open=1 , n=s.size();
  vector<int> freq(n+1) , a(n);
  stack<int> st;
  for(int i=0 ; i<n ; i++){
    char c=s[i];
    if(c == '(') freq[open]++ , a[i]=open , st.push(open++); 
    else if(!st.empty()) freq[st.top()]++ , a[i]=st.top() , st.pop();
  }
  int mx=0 , cnt=0 , cur=0;
  for(int i=0 ; i<n ; i++){
    if(freq[a[i]]!=2){
      cur=0;
      continue;
    } 
    cur++;
    if(cur > mx) mx=cur , cnt=1;
    else if(cur == mx) cnt++;
  }
  cout<< mx <<" "<< (mx!=0 ? cnt : 1) <<"\n";
}