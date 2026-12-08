#include<bits/stdc++.h>
using namespace std;
 
 
int main()
{
    int n;
    cin>>n;
    while(n--){
        int x,y,temp;
        cin>>x>>y;
        if(x>y){
            temp=x;
            x=y;
            y=temp;
        }
        cout<<x<<" "<<y<<endl;
    }
}