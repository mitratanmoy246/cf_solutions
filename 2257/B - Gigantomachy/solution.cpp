#include<bits/stdc++.h>
using namespace std;
 
using ll=long long;
 
void solve(){
	int n,m;
	cin>>n>>m;
	vector<ll> a(n), b(m);
	for(int i=0;i<n;i++) cin>>a[i];
		for(int i=0;i<m;i++) cin>>b[i];
	ll hA= a[0]+n-1;
	// for(int i=0;i<n-1;i++) if(a[i]==a[i+1])hA++;
	ll hB=b[0]+m-1;
	// for(int i=0;i<m-1;i++)if(b[i]==b[i+1])hB++;
 
	if(hA>=hB) cout<<1<<endl;
	else cout<<2<<endl;
}
 
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin>>t;
	while(t--)solve();
	return 0;
}