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
  ll half = (mod+1)/2;
  ll n;cin>>n;
  ll N = (n*(n+1))/2;
  if(N%2==1){
    cout<<0<<"\n";
    return;
  }
  N >>= 1;
  vector<ll> dp(N+1);
  for(ll i=1;i<=n;i++){
    for(ll sum=N;sum>=i;sum--){ //bwd iter as each elt only once use
      dp[sum] = (dp[sum]+dp[sum-i])%mod;
    }
    dp[i]=(dp[i]+1)%mod; //using i alone, done after loop to avoid wrongly mark 2*i
  }
  cout<<((dp[N]*half)%mod)<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

