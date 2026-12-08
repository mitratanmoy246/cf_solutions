#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T; 
    if (!(cin >> T)) return 0;
    while (T--) {
        long long n, a, b;
        cin >> n >> a >> b;
        bool blueCentered = ((n - b) % 2 == 0);
        bool ok = false;
        if (blueCentered) {
            if (a <= b) ok = true;              
            else if ((n - a) % 2 == 0) ok = true;
        }
        cout << (ok ? "YES
" : "NO
");
    }
    return 0;
}