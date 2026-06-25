#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

int n,m;
bool valid(int x, int y){
  return ((x>-1 && x<n)&&(y>-1 && y<m));
}

void solve(){
  cin>>n>>m;
  vector<string> grid(n);
  vector<vector<bool>> vis(n,vector<bool>(m));
  vector<pair<int,int>> dir = {{1,0}, {0,1}, {-1,0}, {0,-1}};
  for(int i=0;i<n;i++) cin>>grid[i];
  int cnt=0;
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      if(grid[i][j]=='#' || vis[i][j]) continue;
      stack<pair<int,int>> st;
      st.push({i,j});
      while(!st.empty()){
        auto [x,y] = st.top(); st.pop();
        vis[x][y] = true;
        for(auto& [dx,dy]:dir){
          if(!valid(x+dx,y+dy) || grid[x+dx][y+dy]=='#' || vis[x+dx][y+dy]) continue;
          st.push({x+dx,y+dy});
        }
      }
      cnt++;
    }
  }
  cout<<cnt<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}
