#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_ll_distribution<ll>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

void solve(){
  ll n;cin>>n;
  vector<ll> nos(n), pf(n+1);
  for(ll i=0;i<n;i++) { 
    cin>>nos[i];
    pf[i+1] = pf[i] + nos[i];
  }
  vector<vector<ll>> dp(n,vector<ll>(n));
  for(ll len=1;len<=n;len++){
    for(ll l=0;l+len-1<n;l++){
      if(len==1){ dp[l][l] = nos[l]; continue; }
      ll r = l+len-1;
      dp[l][r] = max(nos[l]+(pf[r+1]-pf[l+1]-dp[l+1][r]), nos[r]+(pf[r]-pf[l]-dp[l][r-1]));
    }
  }
  /*
  for(int i=0;i<n;i++){
    for(int j=i;j<n;j++) cout<<dp[i][j]<<' ';
    cout<<"\n";
  }
  */
  cout<<dp[0][n-1]<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  ll _ = 1;
  //cin >> _;
  while (_--){solve();}}

