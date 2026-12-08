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
    string s;
    cin>>s;
    vi mem;
    vi p(n+1,0);
    for(int i=0;i<n;i++){
        if(s[i]=='1') mem.pb(i+1);
        else if(s[i]=='2' && !mem.empty()){
            p[mem.back()]=1;
            mem.pop_back();
        }
        else p[i+1]=1;
    }
    int cnt=0;
    for(int i=1;i<=n;i++) if(p[i]==0) cnt++;
    cout<<cnt<<endl;
    for(int i=1;i<=n;i++) if(p[i]==0) cout<<i<<" ";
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