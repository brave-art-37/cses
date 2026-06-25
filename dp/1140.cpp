#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_ll_distribution<ll>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

struct Proj{
  ll st,nd,val;
  //Proj(ll st, ll nd, ll val):st(st),nd(nd),val(val){}
};

void solve(){
  ll n;cin>>n;
  vector<Proj> data(n);
  set<ll> distinct;
  for(ll i=0;i<n;i++){ 
    Proj tmp;
    ll a,b,c;cin>>a>>b>>c;
    tmp.st = a; tmp.nd = b; tmp.val = c;
    data[i] = tmp;
    distinct.insert(data[i].st);
    distinct.insert(data[i].nd);
  }
  vector<ll> expand;
  map<ll,ll> compress;
  ll m=0;
  for(ll num:distinct){
    expand.push_back(num);
    compress[num]=m;
    m++;
  }
  sort(data.begin(),data.end(),[&](Proj& a, Proj& b){return a.nd<b.nd;});
  vector<ll> nds(n);
  for(ll i=0;i<n;i++) data[i].st = compress[data[i].st], data[i].nd = compress[data[i].nd], nds[i] = data[i].nd;
  vector<ll> dp(n);
  dp[0] = data[0].val;
  for(ll i=1;i<n;i++){
    ll j = lower_bound(nds.begin(),nds.end(),data[i].st)-nds.begin()-1;
    if(j==-1) dp[i] = max(dp[i-1],data[i].val);
    else dp[i] = max(dp[i-1],data[i].val+dp[j]);
  }
  cout<<dp[n-1]<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  ll _ = 1;
  //cin >> _;
  while (_--){solve();}}

