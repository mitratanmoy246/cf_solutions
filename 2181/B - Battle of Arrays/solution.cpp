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
 
ll x,y;
void solve() {
    int n,m;
    cin>>n>>m;
    multiset<ll> a,b;
    for(int i=0;i<n;i++) {
        ll q;    cin>>q;
        a.insert(q);
    }
    for(int i = 0; i < m; i++) {
        ll q;    cin>>q;
        b.insert(q);
    }
    bool alice=true;
    while (!a.empty() && !b.empty()) {
        if(alice){
            ll x=*a.rbegin();
            ll y=*b.rbegin();
            b.erase(prev(b.end()));
            if(y>x)    b.insert(y - x);
        } 
        else{
            ll x=*b.rbegin();
            ll y=*a.rbegin();
            a.erase(prev(a.end()));
            if(y>x)    a.insert(y-x);
        }
        alice=!alice;
    }
 
    if (!a.empty())    cout << "Alice
";
    else    cout << "Bob
";
}
 
int main(){
    fastio;
    int t=1;
     cin>>t;
    while(t--) solve();
    return 0;
}