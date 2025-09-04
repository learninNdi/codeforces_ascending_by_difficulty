#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    int n, sum = 0, one = 0, two = 0;
    cin >> n;

    int a;
    for(int i = 0; i < n; i++) {
        cin >> a;

        one += ((a == 1) ? 1 : 0);
        two += ((a == 2) ? 1 : 0);
        sum += a;
    }

    cout << (sum%2 == 0 && ((one > 1 && one%2 == 0) || (two > 1 && two%2 == 0)) ? "YES\n" : "NO\n");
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
