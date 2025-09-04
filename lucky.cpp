#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;
    int a = ((int)(s[0]-'0')+(int)(s[1]-'0')+(int)(s[2]-'0'));
    int b = ((int)(s[3]-'0')+(int)(s[4]-'0')+(int)(s[5]-'0'));
    
    if(a == b) cout << "YES\n";
    else cout << "NO\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int t;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}
