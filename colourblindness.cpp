#include <bits/stdc++.h>

void solve()
{
    int n;
    std::cin >> n;

    char a[n];
    char b[n];

    for (int i = 0; i < n; i++)
        std::cin >> a[i];

    for (int i = 0; i < n; i++)
        std::cin >> b[i];

    int same = 1;
    for (int i = 0; i < n; i++)
    {
        if (a[i] != b[i] && ((a[i] != 'G' || b[i] != 'B') && (a[i] != 'B' || b[i] != 'G')))
            same = 0;
    }

    std::cout << (same ? "YES" : "NO") << std::endl;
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
