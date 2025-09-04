#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    string s1 = "codeforces", s2;
    int sum = 0;
    cin >> s2;
    
    for(int i = 0; i < 10; ++i) {
        if(s1[i] != s2[i]) sum++;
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
