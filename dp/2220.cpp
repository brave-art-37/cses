#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_ll_distribution<ll>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

ll N = 19;
vector<vector<ll>> dp;


ll dfs(ll idx, bool start, bool match, ll last_digit, string num){
  //cout<<"idx="<<idx<<", st="<<start<<", mat="<<match<<", ld="<<last_digit<<", num="<<num<<"\n";
  if(idx==N) return 1;
  else if(start && !match && dp[idx][last_digit]!=-1) return dp[idx][last_digit];

  ll val = 0;
  if(start && match){
    for(char c='0';c<=num[idx];c++) if(c-'0' != last_digit) val += dfs(idx+1,1,(match && (num[idx]==c)),c-'0',num);
  }
  else if(start && !match){
    for(char c='0';c<='9';c++) if(c-'0' != last_digit) val += dfs(idx+1,1,0,c-'0',num);
  }
  else if(!start && match){
    val += dfs(idx+1,0,(num[idx]=='0'),10,num); //still not start
    for(char c='1';c<=num[idx];c++) if(c-'0' != last_digit) val += dfs(idx+1,1,(match && (num[idx]==c)),c-'0',num);
  }
  else if(!start && !match){
    val += dfs(idx+1,0,0,10,num); //still not start
    for(char c='1';c<='9';c++) if(c-'0' != last_digit) val += dfs(idx+1,1,0,c-'0',num);
  }
  
  if(start && !match) dp[idx][last_digit] = val;
  return val;
}

ll cnt(ll a){
  if(a<0) return 0;
  string s = to_string(a);
  while(s.size()<N) s='0'+s;
  return dfs(0,0,1,10,s);
}

void solve(){
  ll a,b;cin>>a>>b;
  dp = vector<vector<ll>>(N+1,vector<ll>(11,-1));
  cout<<(cnt(b)-cnt(a-1))<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  ll _ = 1;
  //cin >> _;
  while (_--){solve();}}

