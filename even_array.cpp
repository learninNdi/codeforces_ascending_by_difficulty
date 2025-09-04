#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, even = 0, odd = 0;
    cin >> n;

    int *arr = (int *)malloc(n * sizeof(int));
    for(int i = 0; i < n; i++) cin >> arr[i];

    for(int i = 0; i < n; i++) {
        if(i%2 == 0 && arr[i]%2 != 0) even++;
        else if(i%2 != 0 && arr[i]%2 == 0) odd++;
    }

    if(even != odd) cout << "-1\n";
    else cout << odd << "\n";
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
