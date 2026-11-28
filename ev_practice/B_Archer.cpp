#include <bits/stdc++.h>

using namespace std;

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  cout<< setprecision(12) <<"\n";

  int a,b,c,d; cin >> a >> b >> c >> d;
  double p1=1.0*a/b , p2=1.0*c/d;
  cout<< 1.0*p1/(1-(1-p1)*(1-p2)) <<"\n";
}