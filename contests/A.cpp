#include <bits/stdc++.h>

using namespace std;

const int MOD = 998244353;

void add_self(long long &a, long long b){
    a+=b;
    if(a>=MOD) a-=MOD;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int n; cin >> n;
    vector<pair<int,int>> a;
    for(int i=0 ; i<n ; i++){
        int x,y; cin >> x >> y;
        a.emplace_back(x,y);
    }    
    sort(a.begin() , a.end());

    long long cur=0 , ans=0;
    int i=0;
    while(i<n){
        auto &[x,y] = a[i];
        add_self(ans, x-cur);
        cur=x;
        if(y == 1) i=0 , cur=0;
        else i++;
        y^=1;
    }
    cout<< (ans+1)%MOD <<"\n";
}