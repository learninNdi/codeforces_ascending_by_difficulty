#include <bits/stdc++.h>
using namespace std;

int checkPrime(int prime) {
    for(int i = 2; i < prime; i++) {
        if(prime%i == 0) return 0;
    }

    return 1;
}

void solve() {
    int n, found = 0;
    string s, ss = "";

    cin >> n;    
    cin >> s;

    for(int i = 0; i < n; i++) {
        if(ss.find(s[i]) == -1) ss += s[i];
        else {
            if(ss[ss.length()-1] == s[i]) ss += s[i];
            else {
                found = 1;
                break;
            }
        }
    }

    if(found) cout << "NO\n";
    else cout << "YES\n";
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
