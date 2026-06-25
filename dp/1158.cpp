#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,x;cin>>n>>x;
  vector<int> h(n),s(n);
  for(int i=0;i<n;i++) cin>>h[i]; //price
  for(int i=0;i<n;i++) cin>>s[i]; //pages
  vector<int> dp(x+1); //dp[i] = max pages for price <= i

  for(int k=0;k<n;k++){ //each book decided once
    for(int i=x-h[k];i>-1;i--){ //iter bwd so each book at most once
      dp[i+h[k]] = max(dp[i+h[k]],s[k]+dp[i]);
    }
  }
  cout<<dp[x]<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

