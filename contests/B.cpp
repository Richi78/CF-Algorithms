#include <bits/stdc++.h>

using namespace std;

const int MOD=998244353;
const int N=1e5+10;

long long binexp(long long a, long long b){
  long long ans=1;
  while(b){
    if(b&1) ans=ans*a%MOD;
    a=a*a%MOD;
    b>>=1;
  }
  return ans;
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  vector<long long> fact(N+1,1);
  for(int i=1 ; i<=N ; i++) fact[i]=fact[i-1]*i%MOD;
  vector<long long> invFact(N+1,1);
  invFact[N] = binexp(fact[N], MOD-2);
  for(int i=N ; i>=1 ; i--) invFact[i-1] = invFact[i] * i %MOD;

  int tc; cin >> tc;
  while(tc--){
    long long n,k,p; cin >> n >> k >> p;
    long long ans=fact[n]*invFact[k]%MOD * invFact[n-k] %MOD;
    long long tmp = n*(MOD-2) %MOD;
    long long pp=binexp(p, tmp );
    ans = ans * pp %MOD;
    cout<< ans <<"\n";
  }
}