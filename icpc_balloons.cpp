#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    int n, sum = 0;
    cin >> n;

    string s, ss = "";
    cin >> s;

    for(int i = 0; i < n; i++) {
        if(ss.find(s[i]) == -1) {
            sum += 2;
            ss += s[i];
        } else sum += 1;
    }

    cout << sum << "\n";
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
