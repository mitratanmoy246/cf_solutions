#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin>>t;
    while(t--){
        long long x,y,a,b;
        cin>>x>>y;
        cin>>a>>b;
        long long cost1=(x+y)*a;
        long long cost2=min(x,y)*b+abs(x-y)*a;
        cout<<min(cost1,cost2)<<'
';
    }
    return 0;
}