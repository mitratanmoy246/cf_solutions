#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        string s; cin>>s;
 
        char st[5005];
        int top = -1;
 
        for(int i=0;i<n;i++){
            if(top!=-1 && st[top]==s[i]){
                top--;
            }else{
                st[++top] = s[i];
            }
        }
 
        if(top==-1) cout<<"YES
";
        else cout<<"NO
";
    }
}