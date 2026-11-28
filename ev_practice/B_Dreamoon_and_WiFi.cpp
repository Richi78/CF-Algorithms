#include <bits/stdc++.h>

using namespace std;

int fact(int x){
  if(x<2) return 1;
  return x*fact(x-1);
}

double nCr(int n, int r){
  return 1.0* fact(n) / (fact(r) * fact(n-r));
}

int binexp(int a, int b){
  int ans=1;
  while(b){
    if(b&1) ans*=a;
    a*=a;
    b>>=1;
  }
  return ans;
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  cout<< setprecision(12) <<fixed;

  string a,b; cin >> a >> b;
  int final=0 , p1=0 , m1=0;
  for(char &c : a) if(c=='+') final++ , p1++; else final-- , m1++;
  int cnt=0 , p=0 , m=0;
  for(char &c : b) if(c=='+') p++; else if(c=='-') m++; else cnt++;
  int mx=cnt+p-m , mn=p-(m+cnt);
  if(mn>final || mx<final){
    cout<< 0.0 <<"\n"; return 0;
  }
  double num = nCr(cnt, p1-p);
  int den = binexp(2,cnt);
  cout<< num/den <<"\n";
}