#include <bits/stdc++.h>

void solve()
{
    int n, temp;
    int odd = 0, even = 0;

    std::cin >> n;

    for (int i = 0; i < 2 * n; i++)
    {
        std::cin >> temp;
        if (temp % 2)
            odd++;
        else
            even++;
    }

    std::cout << (odd == even ? "Yes" : "No") << std::endl;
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
