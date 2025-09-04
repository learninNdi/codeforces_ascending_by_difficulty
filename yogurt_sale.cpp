#include <bits/stdc++.h>

void solve()
{
    int n, a, b;
    std::cin >> n >> a >> b;

    std::cout << (n % 2 ? std::min(n * a, (b * (n / 2)) + a) : std::min(n * a, b * (n / 2))) << std::endl;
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
