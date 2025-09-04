#include <bits/stdc++.h>
using namespace std;

// void solve() {
//     char c;
//     cin >> c;

//     cout << (s.find(c) == -1 ? "NO\n" : "YES\n");
// }

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int t;
    cin >> t;

    // int arr[1000];
    // int el = 1, cnt = 0;
    // while(cnt < 1000) {
    //     if(el % 3 != 0 && el % 10 != 3){
    //         arr[cnt] = el;
    //         cnt++;
    //     }
        
    //     el++;
    // }

    while(t--) {
        int x;
        cin >> x;

        for(int i = 1; i <= x; i++) {
            if(i%3 == 0 || i%10 == 3) x++;
        }

        // cout << arr[x-1] << "\n";
        cout << x << "\n";
    }

    return 0;
}
