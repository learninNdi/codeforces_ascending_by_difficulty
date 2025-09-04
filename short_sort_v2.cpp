#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;

    cout << (s == "bca" || s == "cab" ? "NO\n" : "YES\n");
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    unsigned short t;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}
