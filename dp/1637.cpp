#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

unordered_map<int,int> dp;
int recurr(int n){
  if(n<10) return (n!=0);
  else if(dp.count(n)) return dp[n];
  int mini = INT_MAX;
  vector<bool> digits(10);
  int tmp = n;
  while(tmp){
    int d = tmp%10;tmp/=10;
    if(digits[d] || n-d<0 || d==0) continue; //used digit, no -ve nos, no same num
    digits[d] = 1; //d used
    mini = min(mini,recurr(n-d));
  }
  return dp[n] = 1+mini;
}

void solve(){
  int n;cin>>n;
  cout<<recurr(n)<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

