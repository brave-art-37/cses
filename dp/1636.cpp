#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

void solve(){
  ll mod = 1e9+7;
  ll n,sum;cin>>n>>sum;
  vector<ll> coin(n);
  for(int i=0;i<n;i++) cin>>coin[i];
  vector<ll> dp(sum+1);
  for(int k=0;k<n;k++){
    if(coin[k]<=sum) dp[coin[k]]++; //using coin[k]
    for(int i=0;i<=sum;i++){
      if(i+coin[k]>sum) continue;
      dp[i+coin[k]] = (dp[i+coin[k]]+dp[i])%mod;
    }
  }
  cout<<dp[sum]<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}
