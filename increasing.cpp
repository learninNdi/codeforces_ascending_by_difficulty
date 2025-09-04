#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    int n, x, found = 0;
    cin >> n;

    int *arr = (int *)malloc(n * sizeof(int));
    for(int i = 0; i < n; i++) cin >> arr[i];
    sort(arr, arr+n);
    for(int i = 0; i < n-1; i++) {
        if(arr[i] == arr[i+1]) {
            found = 1;
            break;
        }
    }

    cout << (found ? "NO\n" : "YES\n");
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
