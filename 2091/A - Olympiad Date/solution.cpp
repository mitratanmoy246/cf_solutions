#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int c[10]={0};
        int ans=0;
 
        for(int i=1;i<=n;i++){
            int x; cin>>x;
            c[x]++;
 
            if(c[0]>=3 && c[1]>=1 && c[2]>=2 && c[3]>=1 && c[5]>=1 && ans==0){
                ans=i;
            }
        }
 
        cout<<ans<<"
";
    }
}