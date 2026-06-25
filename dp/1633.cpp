#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

void solve(){
  ll n;cin>>n;
  ll mod = 1e9+7;
  vector<ll> dp(n+1);
  dp[0] = 1;
  for(int i=0;i<=n;i++){
    for(int k=1;k<=6;k++){
      if(i+k>n) continue;
      dp[i+k] = (dp[i+k]+dp[i])%mod;
    }
  }
  cout<<dp[n]<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

