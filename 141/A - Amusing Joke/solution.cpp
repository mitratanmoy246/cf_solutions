#include <bits/stdc++.h>
using namespace std;
 
// --- SPEED ---
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
// --- DATA TYPES ---
typedef long long ll;
typedef long double ld;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
 
// --- LOOPS ---
#define rep(i, a, b) for(int i = a; i < b; i++)
#define rep_n(i, n) for (int i = 0; i < n; i++)
#define rev(i, a, b) for (int i = a; i >= b; i--)
 
// --- CONVENIENCE ---
#define pb push_back
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define sz(a) (int)a.size()
#define F first
#define S second
 
// --- CONSTANTS ---
const int MOD = 1e9 + 7;
const ll INF = 1e18;
 
// --- LOGIC ---
void solve() {
    string g,h,x,n;
    cin>>g>>h>>x;
    n=g+h;
    int freq[256]={0};
    for(int i=0;n[i]!='\0';i++){
        freq[n[i]]++;
    }
    int freq2[256]={0};
    for(int i=0;x[i]!='\0';i++){
        freq2[x[i]]++;
    }
    int flag=1;
    for(int i=0;i<256;i++){
        if(freq[i]>=1 && freq[i]!=freq2[i]){
            flag=0;
            break;
        }
    }
    if(n.size()!=x.size()) cout<<"NO";
    else{
        if(flag==1) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}
 
int main() {
    fastio;
 
    int t = 1;
    // cin >> t; 
    
    while(t--) {
        solve();
    }
    
    return 0;
}