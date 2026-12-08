#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using vi = vector<int>;
using vll = vector<ll>;
 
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
#define endl '
'
 
void solve(){
    int n;
    cin>>n;
    vi a(n);
    read(a,n);
    map<int,int> cnt;
    ll ans=0;
    vll v(n);
    for(int i=0;i<n-4;i++){
        v[i]=a[i]+a[i+2]-a[i+4];
        ans+=cnt[v[i]];
        if(i>=2 && v[i]==v[i-2]) ans--;
        if(i>=4 && v[i]==v[i-4]) ans--;
        cnt[v[i]]++;
    }
    cout<<ans<<endl;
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