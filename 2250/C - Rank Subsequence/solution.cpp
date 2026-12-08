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
#define fastio ios::sync_with_stdio(false);cin.tie(nullptr);
#define all(x) (x).begin(),(x).end()
#define pb push_back
 
void solve(){
    int n;
    cin>>n;
    vi l(n),r(n),u(n),v(n);
    for(int i=0;i<n;i++) cin>>l[i]>>r[i]>>u[i]>>v[i];
 
    for(int m=n;m>=1;m--){
        int p=1;
        for(int i=0;i<n;i++){
            if(p>m) break;
            int q=m-p+1;
            bool bl=(p>=l[i] && p<=r[i]);
            bool br=(q>=u[i] && q<=v[i]);
            if(!bl && !br) p++;
        }
        if(p>m){
            cout<<m<<"
";
            return;
        }
    }
    cout<<0<<"
";
}
 
int main(){
    fastio
    int t=1;
    cin>>t;
    while(t--) solve();
    return 0;
}