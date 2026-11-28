#include <bits/stdc++.h>

using namespace std;

vector<long long> a,b;
vector<vector<long long>> dp;
int n;

long long f(int sign, int pos){
    if(pos == n) return 0;
    if(dp[sign][pos] != 1e18) return dp[sign][pos];
    long long take = (sign==0?1:-1) * (a[pos]-b[pos]) + f(sign, pos+1);
    long long no_take = f(sign^1, pos+1);
    if(sign==0) return dp[sign][pos]=max(take,no_take);
    else return dp[sign][pos]=min(take,no_take);
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int tc; cin >> tc;
    while(tc--){
        cin >> n;
        a.assign(n,0); b.assign(n,0);
        for(auto &x : a) cin >> x;
        for(auto &x : b) cin >> x;
        dp.assign(2,vector<long long>(n,1e18));
        long long ans=f(0,0);
        if(ans == 0) cout<< "Draw\n";
        else if(ans > 0) cout<< "Sunny\n";
        else cout<< "Aubrey\n";
    }
}