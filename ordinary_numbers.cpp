#include <bits/stdc++.h>

void solve()
{
    int n, sum = 0, cnt = 1;
    std::cin >> n;

    if (n < 10)
        std::cout << n << std::endl;
    else
    {
        while (cnt <= n)
        {
            sum += std::min(9, n / cnt);
            cnt *= 10;
            cnt++;
        }

        std::cout << sum << std::endl;
    }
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
