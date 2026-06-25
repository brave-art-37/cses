#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

int n,m;
vector<vector<int>> adj;

void solve(){
  cin>>n>>m;
  adj = vector<vector<int>>(n+1,vector<int>());
  while(m--){
    int u,v;cin>>u>>v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  vector<int> par(n+1), vis(n+1);
  bool cycle = 0; int start = 0, end=0;
  for(int i=1;i<=n;i++){
    if(vis[i]) continue;
    stack<int> st;st.push(i);
    while(!st.empty()){
      int u = st.top();st.pop();
      vis[u] = 1;
      //cout<<"u="<<u<<"\n";
      for(int v:adj[u]){
        if(vis[v]) { 
          if(par[u] == v) continue;
          else { cycle=1; start=u; end=v; goto fail; }
        }
        st.push(v);
        par[v] = u;
      }
    }
  }
  if(cycle == 0) {cout<<"IMPOSSIBLE\n"; return;}
  fail:
  vector<int> path;
  int curr=start;path.push_back(start);
  while(curr!=end && curr!=0) { curr=par[curr], path.push_back(curr); } //cout<<curr<<"\n"; }

  path.push_back(path[0]);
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

