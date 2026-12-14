#include <bits/stdc++.h>

using namespace std;

char x,y;
int n;
string s;

void f(char c){
  if(c > y) return;
  s+=c;
  if(s.size() == n) cout<< s <<"\n";
  f(c+1);
  s.pop_back();
  f(c+1);
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  cin >> x >> y >> n;
  f(x);
}