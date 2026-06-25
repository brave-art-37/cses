#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
int n,m;
bool valid(int x, int y){
  return (x>-1 && x<n)&&(y>-1 && y<m);
}
void solve(){
  vector<pair<int,int>> dir = {{1,0},{0,1},{-1,0},{0,-1}};
  cin>>n>>m;
  //cout<<n<<' '<<m<<"\n";
  vector<string> grid(n);
  for(int i=0;i<n;i++) { cin>>grid[i];} //cout<<grid[i]<<' '; }
  int stx=0, sty=0, ndx=0, ndy=0;
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      if(grid[i][j]=='A') stx=i, sty=j;
      else if(grid[i][j]=='B') ndx=i, ndy=j;
    }
  }
  
  //cout<<stx<<' '<<sty<<"\n";
  //cout<<ndx<<' '<<ndy<<"\n";
 
  queue<pair<int,int>> q;q.push({stx,sty});
  vector<vector<pair<int,int>>> par(n,vector<pair<int,int>>(m,{-1,-1}));
  vector<vector<bool>> vis(n,vector<bool>(m));
  vis[stx][sty]=true;
  bool found = 0;
  int lvl = q.size();
  while(!q.empty()){
    //cout<<lvl<<"\n";
    while(lvl-->0){
      auto [x,y] = q.front();q.pop();
      //cout<<x<<' '<<y<<"\n";
      if(x==ndx && y==ndy) { found=1; break; }
      for(int i=0;i<4;i++){
        auto& [dx,dy] = dir[i];
        if(!valid(x+dx,y+dy) || grid[x+dx][y+dy]=='#' || vis[x+dx][y+dy]) continue;
        q.push({x+dx,y+dy});
        vis[x+dx][y+dy] = true;
        par[x+dx][y+dy] = {x,y};
      }
    }
    lvl = q.size();
    if(found) break;
  }
  if(!found) { cout<<"NO\n"; return; }
  pair<int,int> last={ndx,ndy}, curr={ndx,ndy};
  string s = "";
  while(curr != make_pair(-1,-1) ){
    //cout<<curr.first<<' '<<curr.second<<"\n";
    last = curr;
    curr = par[curr.first][curr.second];
    pair<int,int> diff = {last.first-curr.first,last.second-curr.second};
    if(diff == make_pair(1,0)) s+='D';
    else if(diff == make_pair(0,1)) s+='R';
    else if(diff == make_pair(-1,0)) s+='U';
    else if(diff == make_pair(0,-1)) s+='L';
  }
  cout<<"YES\n";
  reverse(s.begin(),s.end());
  cout<<s.size()<<"\n";
  cout<<s<<"\n";
}
 
void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

