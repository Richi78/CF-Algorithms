#include <bits/stdc++.h>

using namespace std;

struct Event{
  int x;
  bool isEnd;
  int idx;
  bool operator<(const Event &b) const {
    return make_pair(x,!isEnd) < make_pair(b.x,!b.isEnd);
  }
};

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  
  int n; cin >> n;
  vector<Event> a;
  for(int i=0 ; i<n ; i++){
    int l,t; cin >> l >> t;
    a.push_back(Event{l,false,i});
    a.push_back(Event{l+t,true,i});
  }
  sort(a.begin() , a.end());
  int ans=0;
  int cnt=0;
  int sz=a.size();
  for(int i=0 ; i<sz ; i++){
    if(!a[i].isEnd) cnt++;
    else cnt--;
    ans = max(ans,cnt);
  }
  cout<< ans <<"\n";
}