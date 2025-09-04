#include <bits/stdc++.h>
using namespace std;

void solve() {
    unsigned short a, b, c;
    scanf("%hu %hu %hu", &a, &b, &c);

    cout << (a+b == c ? "+\n" : "-\n");
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    unsigned short t;
    scanf("%hu", &t);

    while(t--) {
        solve();
    }

    return 0;
}
