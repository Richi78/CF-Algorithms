#include <bits/stdc++.h>

using namespace std;

int n;
vector<int> a;
vector<bool> vis;

void f(int x){
  a.push_back(x);
  vis[x]=true;
  if(a.size() == n){
    for(auto &e : a) cout<< e <<" "; cout<<"\n";
  } 
  for(int i=1 ; i<=n ; i++) if(!vis[i]) f(i);
  vis[a.back()]=false;
  a.pop_back();
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  cin >> n;
  vis.resize(n+1);
  for(int i=1 ; i<=n ; i++){
    f(i);
  }
}