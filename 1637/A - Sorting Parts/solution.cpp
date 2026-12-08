#include <bits/stdc++.h>
using namespace std;
 
// --- SPEED ---
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
// --- DATA TYPES ---
typedef long long ll;
typedef long double ld;
typedef vector<int> vi;
typedef vector<ll> vll;
 
int main() {
    fastio;
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
 
        vll a(n + 1);
        for (int i = 1; i <= n; i++) cin >> a[i];
 
        vll prefMax(n + 2), sufMin(n + 2);
 
        prefMax[1] = a[1];
        for (int i = 2; i <= n; i++) {
            prefMax[i] = max(prefMax[i - 1], a[i]);
        }
 
        sufMin[n] = a[n];
        for (int i = n - 1; i >= 1; i--) {
            sufMin[i] = min(sufMin[i + 1], a[i]);
        }
 
        bool ok = false;
 
        for (int i = 1; i < n; i++) {
            if (prefMax[i] > sufMin[i + 1]) {
                ok = true;
                break;
            }
        }
 
        cout << (ok ? "YES
" : "NO
");
    }
 
    return 0;
}