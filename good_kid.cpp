#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    int n, sum = 1, x, min = 10, found = 0;
    cin >> n;

    for(int i = 0; i < n; i++) {
        cin >> x;

        if(!x) found++;

        min = (x < min) ? x : min;
        if(found > 1) sum *= 0;
        else sum *= (!x) ? 1 : x;
    }
    
    cout << (min ? sum/min*(min+1) : sum) << "\n";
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
