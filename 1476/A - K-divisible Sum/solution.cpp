#include <bits/stdc++.h>
using namespace std;
using ll=long long;
 
void solve(){
    ll n,k;
    cin>>n>>k;
    ll x=(n+k-1)/k;
    cout<<(x*k+n-1)/n<<endl;
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--) solve();
}