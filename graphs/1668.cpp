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
  bool isit = 1;
  vector<int> color(n+1);
  for(int i=1;i<=n;i++){
    if(color[i]!=0) continue;
    queue<int> q;q.push(i);color[i]=1;
    int lvl = 1;
    while(!q.empty()){
      while(lvl--){
        int u = q.front();q.pop();
        for(int v:adj[u]){
          if(color[v]==color[u]) { isit=0; break; }
          else if(color[v] == 0) { color[v] = 3-color[u]; q.push(v); }
        }
      }
      lvl = q.size();
      if(!isit) break;
    }
    if(!isit) break;
  }
  if(!isit) {cout<<"IMPOSSIBLE\n";return;}
  for(int i=1;i<=n;i++) cout<<color[i]<<' ';
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

