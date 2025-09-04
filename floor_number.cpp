#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    int n, x, start = 3;
    cin >> n >> x;

    if(n <= 2) {
        cout << "1\n";
        return;
    }

    for(int i = 2; i <= n; i++) {
        if(n >= start && n <= start+(x-1)) {
            cout << i << "\n";
            break;
        }

        start += x;
    }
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
