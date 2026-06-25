#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_ll_distribution<ll>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

void solve(){
  ll mod = 1e9+7;
  ll n, m;cin>>n>>m;
  vector<ll> arr(n);
  for(ll i=0;i<n;i++) cin>>arr[i];
  vector<vector<ll>> dp(n,vector<ll>(m+1));
  if(arr[0]!=0) dp[0][arr[0]]=1;
  else{
    for(int k=1;k<=m;k++){
      dp[0][k] = 1;
    }
  }
  for(ll i=1;i<n;i++){
    if(arr[i]==0){
      for(ll k=1;k<=m;k++){
        if(k-1>=1) dp[i][k] = (dp[i][k] + dp[i-1][k-1])%mod;
        dp[i][k] = (dp[i][k] + dp[i-1][k])%mod;
        if(k+1<=m) dp[i][k] = (dp[i][k] + dp[i-1][k+1])%mod;
      }
    }
    else{
      ll k = arr[i];
      if(k-1>=1) dp[i][k] = (dp[i][k] + dp[i-1][k-1])%mod;
      dp[i][k] = (dp[i][k] + dp[i-1][k])%mod;
      if(k+1<=m) dp[i][k] = (dp[i][k] + dp[i-1][k+1])%mod;
    }
  }
  if(arr[n-1]!=0){
    cout<<dp[n-1][arr[n-1]]<<"\n";
    return;
  }
  else{
    ll res=0;
    for(int k=1;k<=m;k++) res = (res+dp[n-1][k])%mod;
    cout<<res<<"\n";
    return;
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  ll _ = 1;
  //cin >> _;
  while (_--){solve();}}

