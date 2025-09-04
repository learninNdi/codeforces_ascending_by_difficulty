#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    int n, max = -1;
    cin >> n;

    for(int i = n; i > n-2; i--) {
        for(int j = i-1; j > 1; j--) {printf("gcd(%d, %d): %d\n", j, i, __gcd(j, i));
            // if(__gcd(j, i) > max) max = __gcd(j, i);
        }
    }

    cout << (max < 0 ? 1 : max) << "\n";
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
