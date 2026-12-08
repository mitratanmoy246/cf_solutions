#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using vi = vector<int>;
using vll = vector<ll>;
using pii = pair<int,int>;
using pll = pair<ll,ll>;
 
constexpr int MOD = 1000000007;
constexpr ll INF = 1000000000000000000LL;
 
#define fast ios::sync_with_stdio(false); cin.tie(nullptr)
#define pb push_back
#define F first
#define S second
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define sz(v) ((int)(v).size())
#define read(a,n) for(int i=0;i<n;i++) cin>>a[i]
#define print(v) for(auto x:v) cout<<x<<' '; cout<<'
'
#define yes cout<<"YES
"
#define no cout<<"NO
"
#define nl '
'
 
// -------------------- NUMBER THEORY --------------------
 
ll gcdll(ll a,ll b){
    while(b){
        ll r=a%b;
        a=b;
        b=r;
    }
    return a;
}
 
ll lcmll(ll a,ll b){
    if(a==0 || b==0)return 0;
    return a/gcdll(a,b)*b;
}
 
bool isprime(ll n){
    if(n<2)return false;
    for(ll i=2;i*i<=n;i++){
        if(n%i==0)return false;
    }
    return true;
}
 
ll binpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1)res*=a;
        a*=a;
        b>>=1;
    }
    return res;
}
 
ll modpow(ll a,ll b,ll mod=MOD){
    ll res=1;
    a%=mod;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
 
// -------------------- SIEVE OF ERATOSTHENES --------------------
 
vi sieve(int n){
    vi prime(n+1,1);
    if(n>=0)prime[0]=0;
    if(n>=1)prime[1]=0;
 
    for(int i=2;i*i<=n;i++){
        if(prime[i]){
            for(int j=i*i;j<=n;j+=i){
                prime[j]=0;
            }
        }
    }
 
    return prime;
}
 
// -------------------- BITWISE --------------------
 
// Set bit i:       n |= (1LL<<i);
// Unset bit i:     n &= ~(1LL<<i);
// Toggle bit i:    n ^= (1LL<<i);
// Check bit i:     (n>>i)&1LL
// Even or odd:     n%2==0
// Lowest set bit:  n&-n
// Count set bits:  __builtin_popcountll(n)
 
// -------------------- GRAPH: BFS --------------------
 
void bfs(int src,vector<vi>& adj,vi& vis){
    queue<int> q;
    q.push(src);
    vis[src]=1;
 
    while(!q.empty()){
        int u=q.front();
        q.pop();
 
        for(int v:adj[u]){
            if(!vis[v]){
                vis[v]=1;
                q.push(v);
            }
        }
    }
}
 
// -------------------- GRAPH: DFS --------------------
 
void dfs(int u,vector<vi>& adj,vi& vis){
    vis[u]=1;
 
    for(int v:adj[u]){
        if(!vis[v]){
            dfs(v,adj,vis);
        }
    }
}
 
// -------------------- DSU / UNION FIND --------------------
 
struct DSU{
    vi par,sz;
 
    DSU(int n){
        par.resize(n+1);
        sz.assign(n+1,1);
        iota(all(par),0);
    }
 
    int find(int x){
        if(par[x]==x)return x;
        return par[x]=find(par[x]);
    }
 
    bool unite(int a,int b){
        a=find(a);
        b=find(b);
 
        if(a==b)return false;
        if(sz[a]<sz[b])swap(a,b);
 
        par[b]=a;
        sz[a]+=sz[b];
        return true;
    }
};
 
// -------------------- SOLVE --------------------
 
void solve(){
    int n,k;
    cin>>n>>k;
    map<int,int> cnt;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        cnt[x]++;
    }
    for(int i=0;i<=n;i++){
        if(cnt[i]<2*k){
            if(cnt[i]==2*k-1)yes;
            else no;
            return;
        }
    }
}
 
signed main(){
    fast;
 
    int test_case=1;
    cin>>test_case;
 
    while(test_case--){
        solve();
    }
 
    return 0;
}