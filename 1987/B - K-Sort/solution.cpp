#include<bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve(){
    int n;
    cin>>n;
 
    ll mx=0, sum=0,mxneed=0;
    for(int i=0;i<n;i++){
        ll x;
        cin>>x;
        mx=max(mx,x);
        if(x<mx){
            ll need= mx-x;
            sum+=need;
            mxneed=max(mxneed,need);
        }
    }
    cout<<sum+mxneed<<endl;
    // vector<ll> a(n);
    // for(int i=0;i<n;i++) cin>>a[i];
    // ll ans=0;
    // ll mx= a[0];
    // for(int i=1;i<n;i++){
    //     if(a[i]<mx) ans+=mx-a[i]+1;
    //     mx= max(mx,a[i]);
    // }
    // cout<<ans<<endl;
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int test_case;
    cin>>test_case;
    while(test_case--) solve();
}