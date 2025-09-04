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

    // if(n%4 > 0) {
    //     if(n%4 == 1) {
    //         cout << ((n/4)+1) << "\n";
    //         for(int i = 0; i < (n/4); i++) cout << "2 ";
    //         cout << "3\n";
    //     }
    //     else if(n%4 == 2) {
    //         cout << (n/2) << "\n";
    //         for(int i = 0; i < n/2; i++) cout << "2 ";
    //         cout << "\n";
    //     }
    //     else if(n%4 == 3) {
    //         cout << (n/2) << "\n";
    //         for(int i = 0; i < (n/2)-1; i++) cout << "2 ";
    //         cout << "3\n";
    //     }
    // } else {
    //     cout << n/4 << "\n";
    //     for(int i = 0; i < n/4; i++) cout << "2 ";
    //     cout << "\n";
    // }

    cout << (n/2) << "\n";

    // if(n%2) {
    //     for(int i = 0; i < (n/2)-1; i++) cout << "2 ";
    //     cout << "3\n";
    // } else {
    //     for(int i = 0; i < n/2; i++) cout << "2 ";
    //     cout << "\n";
    // }

    for(int i = 0; i < ((n%2)?((n/2)-1):(n/2)); i++) cout << "2 ";
    cout << ((n%2) ? "3\n" : "\n");
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    // unsigned short t;
    // cin >> t;

    // while(t--) {
        solve();
    // }

    return 0;
}
