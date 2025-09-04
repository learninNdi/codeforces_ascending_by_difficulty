#include<bits/stdc++.h>
using namespace std;

int main() {

    unsigned short t, a, b, c, maks, mini;

    cin >> t;

    while(t--) {
        cin >> a >> b >> c;
        maks = max({a, b, c});
        mini = min({a, b, c});

        if(maks == ((a+b+c)-maks)) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}
