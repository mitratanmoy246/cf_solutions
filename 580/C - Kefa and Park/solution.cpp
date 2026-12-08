#include<bits/stdc++.h>
using namespace std;
 
int n,m;
vector<int> adj[100005];
int cat[100005];
int ans=0;
 
void dfs(int u,int p,int cnt){
    if(cat[u])cnt++;
    else cnt=0;
    if(cnt>m)return;
    bool leaf=true;
    for(auto v:adj[u]){
        if(v==p)continue;
        leaf=false;
        dfs(v,u,cnt);
    }
    if(leaf)ans++;
}
 
int main(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>cat[i];
    for(int i=0;i<n-1;i++){
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    dfs(1,0,0);
    cout<<ans<<endl;
    return 0;
}