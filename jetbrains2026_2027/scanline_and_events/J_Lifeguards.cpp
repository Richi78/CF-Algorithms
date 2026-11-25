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
    int l,r; cin >> l >> r;
    a.push_back(Event{l,false,i});
    a.push_back(Event{r,true,i});
  }
  sort(a.begin() , a.end());
  set<int> actual;
  int cur=0 , sz=a.size() , ans=0;
  vector<int> alone(n);
  bool ok=true;
  for(int i=0 ; i<sz ; i++){
    if(actual.size() > 0) ans+=a[i].x-cur;
    if(actual.size() == 1) alone[*actual.begin()]+=a[i].x-cur;
    cur=a[i].x;
    if(!a[i].isEnd) actual.insert(a[i].idx);
    else actual.erase(a[i].idx);
  }
  cout<< ans - *min_element(alone.begin() , alone.end()) <<"\n";
}