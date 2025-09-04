#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, found = 0;
    cin >> n;

    int *arr = (int*)malloc(n * sizeof(int));

    for(int i = 0; i < n; ++i) cin >> arr[i];
    for(int i = 1; i < n-1; ++i) {
        if(arr[i] != arr[i-1] && arr[i] != arr[i+1]) {
            found = 1;
            cout << i+1 << "\n";
            break;
        }
    }

    if(!found) {
        if(arr[0] != arr[1]) cout << "1\n"; 
        else cout << n << "\n";
    }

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
