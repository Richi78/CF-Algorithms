#include <bits/stdc++.h>

using namespace std;

struct Event{
  int x;
  bool isEnd;
  int idx;
  int c;
  bool operator<(const Event &b) const {
    return make_pair(x,!isEnd) < make_pair(b.x,!b.isEnd);
  }
};

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  int n,c; cin >> n >> c;
  vector<Event> a;
  for(int i=0 ; i<n ; i++){
    int l,r,w; cin >> l >> r >> w;
    a.push_back(Event{l,false,i,w});
    a.push_back(Event{r+1,true,i,w});
  }
  sort(a.begin() , a.end());
  long long ans=0 , sum=a[0].c;
  int cur=a[0].x , sz=a.size(); 
  for(int i=1 ; i<sz ; i++){
    ans+=1LL*(a[i].x-cur)*min(1LL*c, sum);
    cur=a[i].x;
    if(!a[i].isEnd){
      sum+=1LL*a[i].c;
    }else{
      sum-=1LL*a[i].c;
    }
  }
  cout<< ans <<"\n";
}