#include <bits/stdc++.h>

void solve()
{
    int n;
    std::cin >> n;

    int a[n];
    int l = 0, mx = 0;

    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
        if (a[i] == 0)
            l++;

        mx = std::max(l, mx);

        if (a[i])
            l = 0;
    }

    std::cout << mx << std::endl;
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
