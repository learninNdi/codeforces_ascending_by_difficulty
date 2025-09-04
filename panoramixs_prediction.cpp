#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    int i, n, m, found = 0;
    cin >> n >> m;

    for(i = n+1; i <= m; i++) {
        if(checkPrime(i)) {
            found = 1;
            break;
        }
    }

    if(found && i == m) cout << "YES\n";
    else cout << "NO\n";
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
