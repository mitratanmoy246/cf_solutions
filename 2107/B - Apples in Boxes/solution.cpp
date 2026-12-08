#include<bits/stdc++.h>
using namespace std;
 
using ll=long long;
 
void solve(){
    int n,c=0;
    ll k,x,sum=0,mn=1e18,mx=0;
    cin>>n>>k;
    for(int i=0;i<n;i++){
        cin>>x;
        sum+=x;
        mn=min(mn,x);
        if(x>mx) mx=x,c=1;
        else if(x==mx) c++;
    }
    if(mx-mn>k+1 || (mx-mn==k+1 && c>1)) cout<<"Jerry
";
    else if(sum%2) cout<<"Tom
";
    else cout<<"Jerry
";
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--) solve();
}