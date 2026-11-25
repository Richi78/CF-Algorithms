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
    int x,y; cin >> x >> y;
    a.push_back(Event{x,false,i});
    a.push_back(Event{x+y,true,i});
  }
  sort(a.begin() , a.end());
  vector<long long> ans(n+1);
  int sz=a.size() , cnt=0 , cur=0;
  for(int i=0 ; i<sz ; i++){
    ans[cnt]+=1LL*a[i].x-cur;
    cur=a[i].x;
    if(!a[i].isEnd) cnt++;
    else cnt--;
  }
  for(int i=1 ; i<=n ; i++) cout<< ans[i] <<" ";
  cout<<"\n";
}