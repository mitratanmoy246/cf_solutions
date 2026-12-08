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
    int n,c,x;
    cin>>n;
    if(n==-1) exit(0);
    cout<<"? 1 "<<n<<endl;
    cout.flush();
    cin>>c;
    if(c==-1) exit(0);
    if(c==0||c==n){
        cout<<"! NO"<<endl;
        cout.flush();
        return;
    }
    cout<<"? 1 "<<c<<endl;
    cout.flush();
    cin>>x;
    if(x==-1) exit(0);
    if(x==c) cout<<"! NO"<<endl;
    else cout<<"! YES"<<endl;
    cout.flush();
}
 
signed main(){
    fast;
 
    int test_case;
    cin>>test_case;
 
    while(test_case--){
        solve();
    }
 
    return 0;
}