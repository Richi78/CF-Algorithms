#include <bits/stdc++.h>

using namespace std;

int n; 
vector<int> a,b;
vector<bool> vis;
set<pair<int,int>> st;
int cnt=0;

bool check(){
  for(int i=1 ; i<n ; i++){
    if(st.count(make_pair(a[i-1],a[i])) || st.count(make_pair(a[i],a[i-1]))) return false;
  }
  return true;
}

void f(int x){
  if(x > n) return;
  vis[x]=true;
  a.push_back(x);
  if(a.size()==n && check()){
    cnt++;
    for(auto &x : a) cout<< x <<" ";
    cout<<"\n";
  }
  for(int i=1 ; i<=n ; i++) if(!vis[i]) f(i);
  vis[x]=false;
  a.pop_back();
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  cin >> n;
  b.resize(n);
  vis.resize(n+1);
  for(auto &x : b) cin >> x;
  for(int i=1 ; i<n ; i++) st.insert(make_pair(b[i-1],b[i])) , st.insert(make_pair(b[i],b[i-1]));
  for(int i=1 ; i<=n ; i++) f(i);
  if(cnt == 0) cout<<"-1\n";
}