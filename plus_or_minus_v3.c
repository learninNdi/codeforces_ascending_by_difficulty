#include <stdio.h>

void solve() {
    unsigned short a, b, c;
    scanf("%hu %hu %hu", &a, &b, &c);

    if(a+b == c) printf("+\n");
    else printf("-\n");
}

int main() {

    unsigned short t;
    scanf("%hu", &t);

    while(t--) {
        solve();
    }

    return 0;
}
