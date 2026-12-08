#include<bits/stdc++.h>
using namespace std;
 
void solve(){
    int n;
    string s;
    cin>>n>>s;
    int b=0, ans=0;
    for(auto x:s){
        if(x=='(') b++;
        else b--;
        if(b<0){
            ans++;
            b=0;
        }
    }
    cout<<ans<<endl;
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}