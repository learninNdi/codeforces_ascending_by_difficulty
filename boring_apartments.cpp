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
        reminder = x % 1000;
    }
    else if(x >= 100) {
        firstDigit = x / 100;
        reminder = x % 100;
    }
    else if(x >= 10) {
        firstDigit = x / 10;
        reminder = x % 10;
    }
    else {
        firstDigit = x;
        reminder = 0;
    }

    sum += ((firstDigit-1)*10);

    if(reminder == 0) sum += 1;
    else if(reminder > 0 && reminder < 10) sum += 3;
    else if(reminder >= 10 && reminder < 100) sum += 6;
    else if(reminder >= 100 && reminder < 1000) sum += 10;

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
