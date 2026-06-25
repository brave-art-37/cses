#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<int> nos1(n+1), fwd(n), nos2(n+1), bwd(n);
  for(int i=0;i<n;i++) { cin>>nos1[i]; nos2[n-1-i] = nos1[i]; }
  nos1[n]=nos2[n]= INT_MAX;
  stack<int> st1;
  for(int i=0;i<=n;i++){
    while(!st1.empty()){
      int j=st1.top();
      if(nos1[j]<=nos1[i]){ fwd[j] = i;st1.pop(); }
      else{ st1.push(i); break; }
    }
    if(st1.empty()) st1.push(i);
  }
  stack<int> st2;
  for(int i=0;i<=n;i++){
    while(!st2.empty()){
      int j = st2.top();
      if(nos2[j]<=nos2[i]){ bwd[j]=i; st2.pop(); }
      else{ st2.push(i);break; }
    }
    if(st2.empty()) st2.push(i);
  }
  int maxi=0;
  for(int i=0;i<n;i++) maxi=max({maxi,fwd[i]-i-1,bwd[i]-i-1});
  cout<<maxi<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

