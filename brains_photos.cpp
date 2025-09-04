#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    int n, m, found = 0;
    cin >> n >> m;
    char arr[n][m];

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> arr[i][j]; 
            if(arr[i][j] == 'C' || arr[i][j] == 'M' || arr[i][j] == 'Y') found++;
        }
    }

    cout << (found ? "#Color\n" : "#Black&White\n");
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
