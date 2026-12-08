#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    
    while(t--) {
        int n;
        string s;
        cin >> n >> s;
        
        // Count total zeros
        int zeros = 0;
        for(char c : s) if(c == '0') zeros++;
   
        bool sorted = true;
        for(int i = 0; i < zeros; i++) {
            if(s[i] == '1') {
                sorted = false;
                break;
            }
        }
        if(sorted) {
            cout << 0 << endl;
            continue;
        }
     
        int ones_needed = 0;
        for(int i = 0; i < zeros; i++) {
            if(s[i] == '1') ones_needed++;
        }
        
        cout << ones_needed << endl;
    }
    return 0;
}