#include <bits/stdc++.h>
using namespace std;

void solve() {
    int rating;
    cin >> rating;

    rating /= 100;
    cout << "Division " << (1+(rating<14)+(rating<16)+(rating<19)) << "\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int t;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}
