#include <bits/stdc++.h>

using namespace std;

struct Event{
  int x;
  bool isEnd;
  int idx;
  int w;
  bool operator<(const Event &b) const {
    return make_pair(x,!isEnd) < make_pair(b.x,!b.isEnd);
  }
};

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n,w; cin >> n >> w;
  vector<Event> a;
  for(int i=0 ; i<n ; i++){
    int l,r,w; cin >> l >> r >> w;
    a.push_back(Event{l,false,i,w});
    a.push_back(Event{r,true,i,w});
  }
  sort(a.begin() , a.end());
  int sz=a.size();
  int cur=0;
  bool ok=true;
  for(int i=0 ; i<sz && ok ; i++){
    if(!a[i].isEnd) cur+=a[i].w;
    else cur-=a[i].w;
    if(cur > w) ok=false;
  }
  cout<< (ok ? "Yes" : "No") <<"\n";
}