#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n;
        cin >> n;
 
        vector<int> a(n + 1);
        for(int i = 1; i <= n; i++)
            cin >> a[i];
 
        bool possible = true;
 
        for(int i = 1; i <= n; i += 2) {
 
            vector<int> indices;
            vector<int> values;
 
            int x = i;
            while(x <= n) {
                indices.push_back(x);
                values.push_back(a[x]);
                x *= 2;
            }
 
            sort(indices.begin(), indices.end());
            sort(values.begin(), values.end());
 
            if(indices != values) {
                possible = false;
                break;
            }
        }
 
        if(possible) cout << "YES
";
        else cout << "NO
";
    }
 
    return 0;
}