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
  ll n;cin>>n;
  vector<string> grid(n);
  for(int i=0;i<n;i++) cin>>grid[i];
  vector<vector<ll>> dp(n,vector<ll>(n));
  dp[0][0] = (grid[0][0]!='*');
  for(int row=0;row<n;row++){
    for(int col=0;col<n;col++){
      if(grid[row][col]=='*') continue; //can't reach

      if(row+1<n && grid[row+1][col]!='*') dp[row+1][col] = (dp[row+1][col]+dp[row][col])%mod;
      if(col+1<n && grid[row][col+1]!='*') dp[row][col+1] = (dp[row][col+1]+dp[row][col])%mod;
    }
  }
  /*
  cout<<"dp:\n";
  for(auto v:dp){
    for(auto u:v) cout<<u<<' ';
    cout<<"\n";
  }
  */
  cout<<dp[n-1][n-1]<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

