#include <bits/stdc++.h>

void solve()
{
    int x, y;
    std::cin >> x >> y;

    std::cout << std::min(x, y) << " " << std::max(x, y) << std::endl;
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
