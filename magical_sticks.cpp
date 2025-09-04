#include <bits/stdc++.h>

void solve()
{
    long long n;
    std::cin >> n;

    std::cout << (n % 2 ? (n + 1) / 2 : (n / 2)) << std::endl;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);

    unsigned short t;
    std::cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}
