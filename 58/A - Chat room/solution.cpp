#include <iostream>
 
#include <string>
 
 
 
using namespace std;
 
 
 
int main() {
 
    string s;
 
    cin >> s;
 
 
 
    string goal = "hello";
 
    int count = 0;
 
 
 
    for (int i = 0; i < s.size(); i++) {
 
        if (s[i] == goal[count]) {
 
            count++;
 
        }
 
        
 
        if (count == 5) {
 
            cout << "YES" << endl;
 
            return 0;
 
        }
 
    }
 
 
 
    cout << "NO" << endl;
 
    return 0;
 
}