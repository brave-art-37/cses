#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_ll_distribution<ll>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

ll n,x;
vector<ll> wt;
vector<bool> vis;
vector<pair<ll,ll>> dp;


pair<ll,ll> dfs(ll mask){
  if(vis[mask]) return dp[mask];
  //cout<<mask<<"\n";
  ll cnt=INT_MAX, minwt=INT_MAX;
  for(ll i=0;i<n;i++){
    if( !((mask>>i)&1) ) continue;
    auto [c,w] = dfs(mask^(1<<i));

    //place i
    if(w+wt[i]>x) c++, w = wt[i]; //require new bucket
    else w += wt[i]; //place in same last bucket
 
    //update
    if(c<cnt) cnt=c, minwt=w;
    else if(c==cnt) minwt=min(minwt,w);
  }
  dp[mask] = {cnt,minwt};
  vis[mask] = 1;
  return dp[mask];
}

void solve(){
  /*
  Greedy Wrong
  ll n,x;cin>>n>>x;
  vector<ll> arr(n);
  for(ll i=0;i<n;i++) cin>>arr[i];
  sort(arr.begin(),arr.end(),greater<ll>());
  cout<<"arr: ";for(ll num:arr) cout<<num<<' ';cout<<"\n";
  multiset<ll> gaps; gaps.insert(x);

  for(ll i=0;i<n;i++){
    auto it = gaps.lower_bound(arr[i]);
    ll val;
    if(it==gaps.end()) val=x;
    else {val = *it;gaps.erase(it);}
    gaps.insert(val-arr[i]);

    cout<<"gap: ";for(ll num:gaps) cout<<num<<' ';cout<<"\n";
  }
  cout<<(gaps.size())<<"\n";
  */

  cin>>n>>x;
  wt = vector<ll>(n);
  for(ll i=0;i<n;i++) cin>>wt[i];
  vis = vector<bool>(1<<n);
  dp = vector<pair<ll,ll>>(1<<n);
  dp[0] = {1,0}; vis[0]=1;
  auto [res,_] = dfs((1<<n)-1);
  cout<<res<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  ll _ = 1;
  //cin >> _;
  while (_--){solve();}}
