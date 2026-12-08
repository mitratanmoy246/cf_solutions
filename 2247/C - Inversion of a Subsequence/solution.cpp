#include <bits/stdc++.h>
using namespace std;
 
// Types
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using vi = vector<int>;
using vll = vector<ll>;
using pii = pair<int,int>;
using pll = pair<ll,ll>;
 
// Constants
constexpr int MOD = 1000000007;
constexpr ll INF = 1000000000000000000LL;
 
// Macros
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)
#define pb push_back
#define eb emplace_back
#define mp make_pair
#define F first
#define S second
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define sz(v) ((int)(v).size())
 
// Loops
#define rep(i,a,b) for(int i=(a);i<(b);++i)
#define repn(i,n) for(int i=0;i<(n);++i)
#define rev(i,a,b) for(int i=(a);i>=(b);--i)
#define each(x,v) for(auto &x:v)
 
// I/O Helpers
#define read(a,n) for(int i=0;i<(n);++i) cin>>a[i]
#define printv(v) for(auto &x:v) cout<<x<<' '; cout<<'
'
#define yes cout<<"YES
"
#define no cout<<"NO
"
#define nl cout<<'
'
 
// Number Theory
bool is_prime(ll n){ if(n<2) return false; if(n==2||n==3) return true; if(n%2==0||n%3==0) return false; for(ll i=5;i*i<=n;i+=6) if(n%i==0||n%(i+2)==0) return false; return true; }
 
// Binary search on Answer
bool check(ll mid){
    return true;
}
//First True(For Minimum valid)
ll first_true(ll l,ll r){ll ans=r; while(l<=r){ll mid=l+(r-l)/2; if(check(mid)){ans=mid;r=mid-1;}else l=mid+1;}return ans;}
//Last True(For Maximum valid)
ll last_true(ll l, ll r){ll ans=l; while(l<=r){ll mid=l+(r-l)/2;if(check(mid)){ans=mid;l=mid+1;}else r=mid-1;}return ans;}
 
void solve(){
    int n;
    cin>>n;
    vi a(n),b(n);
    int one_a=0,zero_b=0;
    int c1=0,c0=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]==1) one_a++;
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
        if(b[i]==0) zero_b++;
        if(a[i]==1 && b[i]==0) c1++;
        if(a[i]==0 && b[i]==1)c0++;  
    }
    if(c1==0 && c0 ==0) cout<<0<<endl;
    else if(c1%2==1) cout<<1<<endl;
    else if(c1>0) cout<<2<<endl;
    else if(one_a>0 && zero_b>0) cout<<2<<endl;
    else cout<<-1<<endl;
}
 
int main(){
    fastio;
    int t=1;
     cin>>t;
    while(t--) solve();
    return 0;
}