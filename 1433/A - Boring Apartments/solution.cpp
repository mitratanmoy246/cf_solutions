#include<bits/stdc++.h>
using namespace std;
 
 
void solve(){
    int x;
    cin>>x;
    string s= to_string(x);
    int dig=s[0]-'0';
    int len=s.size();
    int ans=(dig-1)*10+len*(len+1)/2;
    cout<<ans<<endl;
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        solve();
    }    
    return 0;
}