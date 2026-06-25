#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_ll_distribution<ll>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

ll mod = 1e9+7;
ll n,m;
vector<vector<ll>> dp;
ll col;

void dfs(ll row, ll currMask, ll nextMask){
  if(row==n){
    dp[col+1][nextMask] = (dp[col+1][nextMask]+dp[col][currMask])%mod;
    return;
  }

  if((currMask>>row)&1) dfs(row+1,currMask,nextMask); //already occupied by prev row tile
  else{  
    dfs(row+1,currMask,nextMask|(1<<row)); //place 1x2 tile
    if(row+1<n && !((currMask>>(row+1))&1)) dfs(row+2,currMask,nextMask); //place 2x1 tile
  }
}

void solve(){
  cin>>n>>m;
  dp = vector<vector<ll>>(m+1,vector<ll>(1<<n));
  col = 0;
  dp[0][0] = 1; //no init obligation
  for(col=0;col<m;col++) for(ll mask=0;mask<(1<<n);mask++) dfs(0,mask,0);
  cout<<dp[m][0]<<"\n"; //no tile sticking out of mth col
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  ll _ = 1;
  //cin >> _;
  while (_--){solve();}}

