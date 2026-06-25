#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

vector<vector<int>> dp;

int recurr(int a, int b){
  if(a==b) return 0;

  if(dp[a][b]!=INT_MAX) return dp[a][b];

  for(int k=1;k<=a/2;k++){
    dp[a][b] = min(dp[a][b], 1+recurr(k,b)+recurr(a-k,b));
  }
  for(int k=1;k<=b/2;k++){
    dp[a][b] = min(dp[a][b], 1+recurr(min(a,k),max(a,k))+recurr(min(a,b-k),max(a,b-k)));
  }

  return dp[a][b];
}

void solve(){
  int a,b;cin>>a>>b;
  auto p = make_pair(min(a,b), max(a,b));
  a = p.first, b=p.second;
  dp = vector<vector<int>>(a+1,vector<int>(b+1,INT_MAX));
  cout<<recurr(a,b)<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

