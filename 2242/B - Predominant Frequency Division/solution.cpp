/*
 * Author      : Tanmoy Mitra
 * Codeforces  : mitratanmoy246
 * CodeChef    : band_deed_94
 * Language    : GNU C++23
 * Version     : 1.3
 */
 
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
 
void solve() {
    // Problem logic here
    int n;
    cin>>n;
    vi a(n);
    read(a,n);
    vi p(n),q(n);
    int bal_p=0,bal_q=0;
    repn(i,n){
        if(a[i]==1) bal_p++;
        else bal_p--;
        if(a[i]!=3) bal_q++;
        else bal_q--;
        p[i]=bal_p;
        q[i]=bal_q;
    }
    int mq=q[n-2];
    rev(i,n-3,0){
        if(p[i]>=0 && mq>=q[i]){
            yes;
            return;
        }
        if(q[i]>mq)mq=q[i];
    }
    no;
}
 
int main(){
    fastio;
    int t=1;
     cin>>t;
    while(t--) solve();
    return 0;
}