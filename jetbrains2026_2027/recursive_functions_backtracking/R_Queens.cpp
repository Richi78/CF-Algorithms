#include <bits/stdc++.h>

using namespace std;

int n;
vector<vector<bool>> board;

bool isValid(int row, int col){
  // UP
  for(int i=row , j=col ; i>=0 ; i--) if(board[i][j]) return false;
  // UR
  for(int i=row , j=col ; i>=0 && j<n ; i-- , j++) if(board[i][j]) return false;
  // UL
  for(int i=row , j=col ; i>=0 && j>=0 ; i-- , j--) if(board[i][j]) return false;
  return true;
}

bool f(int row){
  if(row==n) return true;
  for(int i=0 ; i<n ; i++){
    if(isValid(row,i)){
      board[row][i]=true;
      bool ok = f(row+1);    
      if(ok) return true;
      board[row][i]=false;
    }
  } 
  return false;
}

int main(){
  ios_base::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);

  cin >> n;

  board.resize(n, vector<bool>(n));

  f(0);
  for(auto r : board){
    for(auto e : r) cout<< (e ? '*' : '-') <<" ";
    cout<<"\n";
  } 
}