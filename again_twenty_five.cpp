#include<bits/stdc++.h>
using namespace std;

int main() {
    unsigned long long int n;
    // scanf("%llu", &n);
    cin >> n;

    // unsigned short result = ((unsigned long long int)pow(5, n)) % 100;

    // printf("%hu\n", result);

    // printf("%llu\n", (unsigned long long int)pow(5, n));

    cout << pow(5, n) %(double)100;

    return 0;
}
