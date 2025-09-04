#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    int n, min = INT_MAX, max = INT_MIN, temp;
    cin >> n;

    while(n--) {
        cin >> temp;
        if(temp > max) max = temp;
        if(temp < min) min = temp;
    }

    cout << (max-min) << "\n";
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
