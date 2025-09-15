#include <bits/stdc++.h>

void solve()
{
    long long l, r;
    std::cin >> l >> r;

    if (2 * l > r)
        std::cout << "-1 -1" << std::endl;
    else
        std::cout << l << " " << 2 * l << std::endl;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);

    unsigned short t;
    std::cin >> t;

    while (t--)
        solve();

    return 0;
}
