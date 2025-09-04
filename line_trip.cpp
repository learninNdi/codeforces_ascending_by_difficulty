#include <bits/stdc++.h>

void solve()
{
    int n, x, mn = 101, maxGap = 0;
    std::cin >> n >> x;

    int a[n + 1];
    a[0] = 0;
    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
        maxGap = std::max(maxGap, a[i] - a[i - 1]);
    }

    if ((x - a[n]) * 2 > maxGap)
        maxGap = (x - a[n]) * 2;

    std::cout << maxGap << std::endl;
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
