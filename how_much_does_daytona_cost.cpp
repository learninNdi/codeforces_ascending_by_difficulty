#include <bits/stdc++.h>

void solve()
{
    int n, k;
    std::cin >> n >> k;

    int a, ex = 0;

    for (int i = 0; i < n; i++)
    {
        std::cin >> a;
        if (a == k)
            ex = 1;
    }

    std::cout << (ex ? "YES" : "NO") << std::endl;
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
