#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_ll_distribution<ll>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

void solve(){
  ll n;cin>>n;
  vector<ll> piles, nos(n), prev(n);
  for(ll i=0;i<n;i++){
    cin>>nos[i];
    if(i==0){
      piles.push_back(i);
      prev[i]=-1;
    }
    else{
      auto it = lower_bound(piles.begin(),piles.end(),i,[&](ll j, ll k){return nos[j]<nos[k];}); //not upper_bound as strictly inc seqn req
      ll idx=it-piles.begin();
      if(idx==piles.size()) piles.push_back(i);
      else piles[idx] = i;
      prev[i] = (idx>0)?piles[idx-1]:-1;
    }
    /*
    for(ll num:piles) cout<<nos[num]<<' ';
    cout<<"\n";
    */
  }
  cout<<piles.size()<<"\n";
  ll st = piles.back();
  //while(st!=-1) { cout<<nos[st]<<" "; st=prev[st]; }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  ll _ = 1;
  //cin >> _;
  while (_--){solve();}}

