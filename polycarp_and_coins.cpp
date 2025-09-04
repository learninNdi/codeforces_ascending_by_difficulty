#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    int n; 
    cin >> n;

    int temp = n/3;

    if(n == 1) cout << "1 0\n";
    else if(n == 2) cout << "0 1\n";
    else if(temp + (2*temp) == n) cout << temp << " " << temp << "\n";
    else cout << (n%3 == 1 ? (temp+1) : temp) << " " << (n%3 == 2 ? (temp+1) : temp) << "\n";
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
