#include <bits/stdc++.h>
using namespace std;

void solve() {
    int a, b, c, d;
    cin >> a >> b;

    c = 7 - max(a, b);
    d = __gcd(c, 6);

    cout << c/d << "/" << 6/d << "\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    // unsigned short t;
    // cin >> t;

    // while(t--) {
        solve();
    // }

    return 0;
}
