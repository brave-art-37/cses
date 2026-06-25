#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

const int N = 1e5+1;
int par[N];
int r[N];

int find(int n) { return (par[n]==n)?n:par[n]=find(par[n]); }

bool join(int n, int m){
  int a = find(n), b=find(m);
  if(a==b) return 0;
  if(r[a] >= r[b]) swap(a,b);
  r[a] += r[b], par[b] = a;
  return 1;
}

void solve(){
  for(int i=0;i<N;i++) par[i]=i, r[i]=1;
  int n,m;cin>>n>>m;
  int cnt = n-1;
  while(m--){
    int u,v;cin>>u>>v;
    cnt -= join(u,v);
  }
  set<int> roots;
  for(int i=1;i<=n;i++) roots.insert(find(i));
  vector<int> bridges;
  for(int num:roots) bridges.push_back(num);
  cout<<cnt<<"\n";
  for(int i=0;i<bridges.size()-1;i++){
    cout<<bridges[i]<<' '<<bridges[i+1]<<"\n";
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}
