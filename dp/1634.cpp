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
  ll maxi = 0;
  vector<ll> coin(n);
  for(int i=0;i<n;i++) { cin>>coin[i]; maxi += coin[i]; }
  if(sum<coin[0]) {cout<<-1<<"\n";return;}
  sort(coin.begin(),coin.end());

  vector<ll> dp(sum+1,1e9); //dp[i] = min #coins to make sum i
  dp[0] = 0;
  for(int k=0;k<n;k++){ //process in inc denom of coins
    dp[coin[k]]=1; //can use single coin[k]
    for(int i=0;i<=sum;i++){ //iter fwd as rep in coin allow
      if(i+coin[k]>sum) continue;
      dp[i+coin[k]] = min(dp[i+coin[k]], (1+dp[i])%mod ); //adding 1 coin[k]
    }
  }
  //cout<<"dp: ";for(int tmp:dp) cout<<tmp<<' ';cout<<"\n";
  cout<<((dp[sum]>=1e9)?-1:dp[sum])<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}
