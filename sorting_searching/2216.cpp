#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  set<int> nos;
  map<int,int> res;
  for(int i=1;i<=n;i++){
    int tmp;cin>>tmp;
    if(nos.empty()) res[tmp] = 1;
    else{
      auto it = nos.lower_bound(tmp);
      if(it==nos.end()) res[tmp] = 1;
      else res[tmp] = res[*it] + 1;
      //cout<<tmp<<" "<<res[tmp]<<"\n";
    }
    nos.insert(tmp);
  }
  int maxi = 0;
  for(auto p:res) maxi=max(maxi,p.second);
  cout<<maxi<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}
