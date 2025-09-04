#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    string a, b;
    cin >> a >> b;

    cout << (b[0]+a.substr(1, 2)) << " " << (a[0]+b.substr(1, 2)) << "\n";
    
    // another solution
    // string s;
    // cin >> s;

    // swap(s[0], s[4]);
    // cout << s << "\n";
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
