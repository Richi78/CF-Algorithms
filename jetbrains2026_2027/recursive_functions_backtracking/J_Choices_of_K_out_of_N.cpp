#include <bits/stdc++.h>

using namespace std;

int n,k;
vector<int> a;

void f(int x){
  if(x>n) return;
  a.push_back(x);
  if(a.size() == k){
    for(auto &e : a) cout<< e <<" "; cout<<"\n";
  }
  f(x+1);
  a.pop_back();
  f(x+1);
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  cin >> n >> k;

  f(1);
}