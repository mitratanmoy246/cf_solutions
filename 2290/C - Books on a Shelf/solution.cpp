#include <bits/stdc++.h>
using namespace std;
 
#define int long long
#define double long double
using ll = long long;
using ull = unsigned long long;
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
    vi a(n),l,r;
    read(a,n);
    sort(all(a));
    int k=0;
    for(int i=0;i<n;){
        l.pb(a[i]);
        k++;
        int j=i+1;
        while(j<n&&a[j]==a[i]){
            r.pb(a[j]);
            j++;
        }
        if(j>i+1) k++;
        i=j;
    }
 
    reverse(all(r));
    cout<<k<<endl;
    for(int x:l) cout<<x<<" ";
    for(int x:r) cout<<x<<" ";
    cout<<endl;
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