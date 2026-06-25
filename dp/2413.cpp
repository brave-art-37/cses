#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;
ll N = 1e6;
ll mod = 1e9+7;
vector<ll> solid(N+1), broke(N+1);

//solid[i] = row i, cols are join
//broke[i] = row i, cols are NOT join

void solve(){
  solid[1] = broke[1] = 1;
  for(int i=2;i<N+1;i++){
    solid[i] = ((2*solid[i-1])%mod+broke[i-1])%mod; //2 as extend or start new
    broke[i] = (solid[i-1]+(4*broke[i-1])%mod)%mod; //4 as can extend or start new for each of the 2 cols
  }

  /*
  solid gets coeff 2
  .. -->  AA  OR  BB
  AA      AA     AA

  broke gets coeff 4
  .. -->  AB  OR  AC  OR  CB  OR  CD
  AB      AB      AB      AB      AB
  */

  ll t;cin>>t;
  while(t--){
    ll n;cin>>n;
    cout<<((solid[n]+broke[n])%mod)<<"\n";
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}
