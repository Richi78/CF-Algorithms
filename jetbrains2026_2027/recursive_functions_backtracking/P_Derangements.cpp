#include <bits/stdc++.h>

using namespace std;

int n,k;
vector<int> a,b;
vector<bool> vis;
vector<vector<int>> ans;

bool check(){
  for(int i=0 ; i<n ; i++){
    if(a[i] == i+1) return false;
  }
  return true;
}

void f(int x){
  if(x > n) return;
  vis[x]=true;
  a.push_back(x);
  if(a.size()==n && check()) ans.push_back(a);
  for(int i=1 ; i<=n ; i++) if(!vis[i]) f(i);
  vis[x]=false;
  a.pop_back();
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  cin >> n >> k;
  b.resize(k);
  vis.resize(n+1);
  for(auto &x : b) cin >> x;

  for(int i=1 ; i<=n ; i++) f(i);

  for(auto &x : b){
    for(int i=0 ; i<n ; i++){
      cout<< ans[x-1][i] <<" ";
    }
    cout<<"\n";
  }
}