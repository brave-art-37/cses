#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
int n,m;
string s,t;
vector<vector<int>> dp;
int recurr(int i, int j){
  if(i==n) return (m-j);
  else if(j==m) return (n-i);

  if(dp[i][j]!=INT_MAX) return dp[i][j];
  
  dp[i][j] = min({
      dp[i][j],
      (s[i]!=t[j])+recurr(i+1,j+1), //replace s[i] to t[j]
      1+recurr(i+1,j), //skip s[i] or add char just before t[j]
      1+recurr(i,j+1), //skip t[j] or add char just before s[i]
      });

  return dp[i][j];
}

void solve(){
  cin>>s>>t;
  n=s.size(), m=t.size();
  dp = vector<vector<int>>(n,vector<int>(m,INT_MAX));
  cout<<recurr(0,0)<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}
