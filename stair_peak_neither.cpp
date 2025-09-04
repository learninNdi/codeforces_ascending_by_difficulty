#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    int a, b, c;
    cin >> a >> b >> c;

    if(a < b && b < c) cout << "STAIR\n";
    else if(a < b && b > c) cout << "PEAK\n";
    else cout << "NONE\n";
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
