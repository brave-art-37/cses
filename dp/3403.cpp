#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

int n,m;
vector<int> a,b;
vector<vector<int>> dp;

int recurr(int i, int j){
  if(i==n || j==m) return 0;

  if(dp[i][j]!=-1) return dp[i][j];

  if(a[i]==b[j]) dp[i][j] = max(dp[i][j], 1+recurr(i+1,j+1)); //use a[i], b[j]
  dp[i][j] = max({
      dp[i][j],
      recurr(i+1,j), //skip a[i]
      recurr(i,j+1)  //skip b[j]
      });

  return dp[i][j];
}

void solve(){
  cin>>n>>m;
  a = vector<int>(n);
  b = vector<int>(m);
  dp = vector<vector<int>>(n+1,vector<int>(m+1,-1));
  for(int i=0;i<n;i++) cin>>a[i];
  for(int i=0;i<m;i++) cin>>b[i];
  int res = recurr(0,0);
  vector<int> seq;
  int i=0, j=0;
  while(i<n && j<m){
    if(a[i]==b[j]) seq.push_back(a[i]), i++, j++;
    else if(dp[i+1][j]>=dp[i][j+1]) i++;
    else j++;
  }
  cout<<res<<"\n";
  for(int num:seq) cout<<num<<' ';
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}
