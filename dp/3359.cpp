#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<string> grid(n);
  string s="";
  for(int i=0;i<n;i++) cin>>grid[i];
  vector<vector<int>> frontier(2*n-1);
  frontier[0].push_back(0);
  for(int i=0;i<2*n-1;i++){
    char c = 'Z';
    for(auto& x:frontier[i]) c = min(c,grid[x][i-x]);
    s+=c;
    if(i==2*n-2) break;
    vector<bool> vis(n);
    for(auto& x:frontier[i]) if(grid[x][i-x]==c) {
      if(x+1<n && !vis[x+1]) frontier[i+1].push_back(x+1), vis[x+1]=1;
      if((i-x)+1<n && !vis[x]) frontier[i+1].push_back(x), vis[x]=1;
    }
  }
  cout<<s<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}
