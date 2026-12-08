#include <bits/stdc++.h>
using namespace std;
 
using ll=long long;
 
void solve(){
    int n; cin>>n;
    vector<ll>a(n+1),s(n+2);
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=n;i>=1;i--) s[i]=s[i+1]+a[i];
    ll ans=-s[2],mx=a[1];
    for(int i=2;i<=n;i++){
        ans=max(ans,mx-s[i+1]);
        mx+=abs(a[i]);
    }
    cout<<ans<<'
';
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t; cin>>t;
    while(t--) solve();
}