#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

vector<vector<int>> adj;

void solve(){
  int n,m;cin>>n>>m;
  adj = vector<vector<int>>(n+1,vector<int>());
  while(m--){
    int u,v;cin>>u>>v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  vector<int> par(n+1,-1), vis(n+1);
  queue<int> q;q.push(1);vis[1]=1;
  int lvl = q.size();
  bool found=0;
  while(!q.empty()){
    while(lvl--){
      int u = q.front();q.pop();
      if(u==n) {found=1; break;}
      for(int v:adj[u]){
        if(vis[v]) continue;
        q.push(v);
        vis[v]=1;
        par[v]=u;
      }
    }
    lvl=q.size();
    if(found) break;
  }
  if(!found){cout<<"IMPOSSIBLE\n";return;}
  vector<int> path;
  int curr=n;
  while(curr != -1){ path.push_back(curr);curr = par[curr]; }
  reverse(path.begin(),path.end());
  cout<<path.size()<<"\n";
  for(int num:path) cout<<num<<' ';
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

