#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> a(n), b(n);
        for (int &x : a) cin >> x;
        for (int &x : b) cin >> x;
 
        bool ok = true;
        for (int i = 0; i < n; i++) {
            if (a[i] > b[i]) ok = false;
        }
 
        int l = -1, r = -1;
        for (int i = 0; i < n; i++) {
            if (a[i] != b[i]) {
                if (l == -1) l = i;
                r = i;
            }
        }
 
        if (l != -1) {
            int k = b[l] - a[l];
            for (int i = l; i <= r; i++) {
                if (b[i] - a[i] != k) ok = false;
            }
            for (int i = 0; i < l; i++) {
                if (a[i] != b[i]) ok = false;
            }
            for (int i = r + 1; i < n; i++) {
                if (a[i] != b[i]) ok = false;
            }
        }
 
        cout << (ok ? "YES
" : "NO
");
    }
}