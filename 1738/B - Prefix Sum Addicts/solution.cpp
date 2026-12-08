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
 #define nl cout<<'
'
 
void solve(){
    ll n,k;
    cin>>n>>k;
    vll v(k);
    read(v,k);
    if(k==1){
        yes;
        return;
    }
    ll pre=v[k-1]-v[k-2];
    for(int i=k-2;i>=1;i--){
        if(v[i]-v[i-1]>pre){
            no;
            return;
        }
        else pre=v[i]-v[i-1];
    }
    if(n==k){
        if(v[0]>pre) no;
        else yes;
    }
    else{
        ll now=(n-k+1)*pre;
 
        if(v[0]<=now) yes;
        else no;
    }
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