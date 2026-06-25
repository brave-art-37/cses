#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<int> nos(n);
  int N=0;
  for(int i=0;i<n;i++) cin>>nos[i], N+=nos[i];
  vector<bool> dp(N+1);
  for(int i=0;i<n;i++) { 
    for(int sum=N;sum-nos[i]>=0;sum--) dp[sum] =  dp[sum]|dp[sum-nos[i]]; //bwd iter as use once

    dp[nos[i]]=1; //declared afterwards so as to avoid wrongly marking 2*nos[i] as possible sum
  }
  int cnt=0;
  for(int i=0;i<=N;i++) cnt+=dp[i];
  cout<<cnt<<"\n";
  for(int i=0;i<=N;i++) if(dp[i]) cout<<i<<' ';
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

