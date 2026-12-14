#include <bits/stdc++.h>

using namespace std;

int n,m;
vector<int> a;

void f(int x){
  for(int i=x ; i<=n && a.size()<m ; i++){
    a.push_back(i);
    if(a.size() == m){
      for(auto &e : a) cout<< e <<" "; cout<<"\n";
    }
    f(1);
    a.pop_back();
  }
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  cin >> n >> m;

  f(1);
}