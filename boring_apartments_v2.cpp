#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    int x, sum = 0;
    cin >> x;

    int firstDigit, reminder;
    if(x >= 1000) {
        firstDigit = x / 1000;
        sum += 10;
    }
    else if(x >= 100) {
        firstDigit = x / 100;
        sum += 6;
    }
    else if(x >= 10) {
        firstDigit = x / 10;
        sum += 3;
    }
    else {
        firstDigit = x;
        sum += 1;
    }

    sum += ((firstDigit-1)*10);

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
