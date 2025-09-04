#include <bits/stdc++.h>
using namespace std;

// void solve() {
//     char c;
//     cin >> c;

//     cout << (s.find(c) == -1 ? "NO\n" : "YES\n");
// }

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int t;
    cin >> t;
    
    string s = "codeforces";
    while(t--) {
        char u;
        cin >> u;
        
        cout << (s.find(u) == -1 ? "NO\n" : "YES\n");
    }

    return 0;
}
