#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    string s;
    cin >> s;

    int a = 0, b = 0;
    
    for(int i = 0; i < 5; ++i) {
        if(s[i] == 'A') a++;
        else b++;
    }

    cout << (a>b ? "A\n" : "B\n");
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
