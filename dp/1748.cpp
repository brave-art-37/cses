#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

class Segment_Tree{
  public:
    int N;
    vector<int> t;

    Segment_Tree(int N):N(N),t(N+1){}

    void build(vector<int>& a, int v, int tl, int tr){
      if(tl>tr) return;
      if(tl==tr) { t[v] = a[tl]; return; }
      int tm = tl+(tr-tl)/2;
      build(a,2*v,tl,tm);
      build(a,2*v+1,tm+1,tr);
      t[v] = t[2*v]+t[2*v+1];
    }

    int sum(int v, int l, int r, int tl, int tr){
      if(l>r) return 0;
      if(l==tl && r==tr) return t[v];
      int tm = tl+(tr-tl)/2;
      return sum(2*v,l,min(tm,r),tl,tm)+sum(2*v+1,max(tm+1,l),r,tm+1,tr);
    }

    void update(vector<int>& a, int v, int i, int tl, int tr){
      if(tl>tr) return;
      if(tl==i && tr==i) { t[v] = a[i]; return; }
      int tm = tl+(tr-tl)/2;
      if(i<=tm) update(a,2*v,i,tl,tm);
      else update(a,2*v+1,i,tm+1,tr);
      t[v] = t[2*v]+t[2*v+1];
    }
};

void solve(){
  int n;cin>>n;
  vector<int> arr(n);
  set<pair<int,int>> distinct;
  for(int i=0;i<n;i++) { 
    cin>>arr[i];
    distinct.insert({arr[i],-i});
  }
  int m=1;
  map<pair<int,int>,int> compress;
  for(auto p:distinct) compress[p] = m++;
  for(int i=0;i<n;i++) arr[i] = compress[make_pair(arr[i],-i)];


  vector<int> dp(m+1);dp[arr[0]]=1;
  Segment_Tree tree(4*(m+1));
  tree.build(dp,1,1,m);
  int res=0;
  for(int i=2;i<m+1;i++){
    dp[arr[i]] += tree.sum(1,1,arr[i]-1,1,m);
    tree.update(dp,1,arr[i],1,m);
    res += dp[arr[i]];
  }
  cout<<res<<"\n";
  for(int num:dp) cout<<num<<' ';cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

