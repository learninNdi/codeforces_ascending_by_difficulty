#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    int a, b, c, d;
    cin >> a >> b >> c >> d;

    // cout << (((c<a&&c<b)||(d<a&&d<b)) ? "NO\n" : "YES\n");
    // cout << (a<c&&a<d) << "\n";
    // cout << (((a<d&&b<d)||(a<c&&b<c))||((a>d&&b>d)||(a>c&&b>c))) << "\n";

    // if((((a>c&&a<d)||(a<c&&a>d))||((b>c&&b<d)||(b<c&&b>d)))) {
    //     cout << 1 << "\n";
    // } else cout << 0 << "\n";

    // cout << ((((a>c&&a<d)||(a<c&&a>d))||((b>c&&b<d)||(b<c&&b>d))||((c>a&&c<b)||(c<a&&c>d))||((d<a&&d>b)||(d>a&&d<b))) ? "YES\n" : "NO\n");
    cout << ((max(a,b)>min(c,d))&&(max(c,d)>min(a,b)) ? "YES\n" : "NO\n");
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
