#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

int n,m;
vector<string> grid;
bool valid(int x, int y){
  return (x>-1 && x<n)&&(y>-1 && y<m);
}
bool boundary(int x, int y){
  return (x==0)||(x==n)||(y==0)||(y==m);
}
void solve(){
  cin>>n>>m;
  grid = vector<string>(n);
  for(int i=0;i<n;i++) cin>>grid[i];

  vector<pair<int,int>> dir={{1,0},{0,1},{-1,0},{0,-1}};
  queue<pair<int,int>> monster, you;
  vector<vector<int>> vism(n,vector<int>(m)), visy(n,vector<int>(m));
  pair<int,int> start={-1,-1}, end={-1,-1};
  vector<vector<pair<int,int>>> par(n,vector<pair<int,int>>(m,{-1,-1}));

  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      if(grid[i][j]=='M') monster.push({i,j}), vism[i][j]=1;
      else if(grid[i][j]=='A') you.push({i,j}), end={i,j}, visy[i][j]=1;
    }
  }

  int cnt = 1, lvlm = monster.size(), lvly = you.size();
  bool you_reached = 0;

  while(cnt++){
    cout<<"cnt="<<cnt<<"\n";

    while(!monster.empty()){
      while(lvlm--){
        auto [x,y] = monster.front();monster.pop();
        cout<<x<<' '<<y<<"\n";
        for(auto& [dx,dy]:dir){
          if(!valid(x+dx,y+dy) || grid[x+dx][y+dy]=='#' || vism[x+dx][y+dy]) continue;
          vism[x+dx][y+dy] = true;
          monster.push({x+dx,y+dy});
        }
      }
    }

    cout<<"monster:\n";
    for(int i=0;i<n;i++){
      for(int j=0;j<m;j++) cout<<vism[i][j]<<' ';
      cout<<"\n";
    }

    while(!you.empty()){
      while(lvly--){
        auto [x,y] = you.front();you.pop();
        cout<<x<<' '<<y<<"\n";
        for(auto& [dx,dy]:dir){
          if(!valid(x+dx,y+dy) || grid[x+dx][y+dy]=='#' || visy[x+dx][y+dy] || vism[x+dx][y+dy]) continue;
          visy[x+dx][y+dy] = true;
          you.push({x+dx,y+dy});
          par[x+dx][y+dy] = {x,y};
          if(boundary(x+dx,y+dy)){ you_reached=1; start={x+dx,y+dy}; goto fail; }
        }
      }
    }

    cout<<"you:\n";
    for(int i=0;i<n;i++){
      for(int j=0;j<m;j++) cout<<visy[i][j]<<' ';
      cout<<"\n";
    }

    lvlm = monster.size();
    lvly = you.size();
    if(lvlm == 0 && lvly == 0) break;
  }

  if(!you_reached){ cout<<"NO\n"; return; }
  fail:
  string s = "";
  pair<int,int> last=start, curr = start;
  while(curr != end){
    last=curr;
    curr=par[curr.first][curr.second];
    auto [dx,dy] = make_pair(last.first-curr.first, last.second-curr.second);
    if(dx==1 && dy==0) s+='D';
    else if(dx==0 && dy==1) s+='R';
    else if(dx==-1 && dy==0) s+='U';
    else if(dx==0 && dy==-1) s+='L';
  }
  reverse(s.begin(),s.end());
  cout<<"YES\n";
  cout<<s.size()<<"\n";
  cout<<s<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){//ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

