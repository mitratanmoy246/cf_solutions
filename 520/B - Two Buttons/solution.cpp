#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n,m;
    cin>>n>>m;
    queue<int> q;
    int dis[20000]={0};
    q.push(n);
 
 
    //forgot to add visited nodes
    bool vis[20000]={false};
    vis[n]=true;
 
    while(!q.empty()){
        int x= q.front();
        q.pop();
        if(x==m){
            cout<<dis[x]<<endl;
            return 0;
        }
        if(x<m && !vis[x*2]){
            q.push(x*2);
            vis[x*2]=true;
            dis[x*2]=dis[x]+1;
        }
        if(x>1 && !vis[x-1]){
            q.push(x-1);
            vis[x-1]=true;
            dis[x-1]=dis[x]+1;
        }
    }
    return 0;
}