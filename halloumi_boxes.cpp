#include <bits/stdc++.h>

void solve()
{
    int n, k;
    std::cin >> n >> k;

    int a[n + 1], ordered = 1;
    a[0] = 0;
    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
        if (a[i] < a[i - 1])
            ordered = 0;
    }

    std::cout << (k == 1 ? (ordered ? "YES" : "NO") : "YES") << std::endl;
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
