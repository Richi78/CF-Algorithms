#include <bits/stdc++.h>

using namespace std;

struct Event{
  int x;
  bool isEnd;
  int idx;
  bool operator<(const Event &b) const {
    return make_pair(x,isEnd) < make_pair(b.x,b.isEnd);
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
  int sz=a.size();
  vector<int> end_idx(n) , start(sz) , eend(sz);
  for(int i=0 ; i<sz ; i++){
    if(!a[i].isEnd) start[i]=1;
    else eend[i]=1 , end_idx[a[i].idx]=i;
  }
  vector<int> pref_st(sz+1) , pref_end(sz+1) , suf_st(sz+1);
  for(int i=0 ; i<sz ; i++){
    pref_st[i+1]=pref_st[i]+start[i];
    pref_end[i+1]=pref_end[i]+eend[i];
  } 
  for(int i=sz-1 ; i>=0 ; i--) suf_st[i]=suf_st[i+1]+start[i];
  vector<int> ans(n,-1);
  for(int i=0 ; i<sz ; i++){
    int j=a[i].idx;
    if(ans[j] == -1){
      ans[j] = pref_st[i] - pref_end[i] + suf_st[i+1] - suf_st[end_idx[j]+1];
    }
  }
  for(auto &x : ans) cout<< x <<"\n";
}