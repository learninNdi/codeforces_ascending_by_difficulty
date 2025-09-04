#include <bits/stdc++.h>

void solve()
{
    int n, l = 0, maxL = 1;
    std::cin >> n;

    long long prev = 0, temp;
    for (int i = 1; i <= n; i++)
    {
        std::cin >> temp;

        if (temp > prev)
            l++;
        else
        {
            maxL = std::max(maxL, l);
            l = 1;
        }

        prev = temp;
    }

    std::cout << std::max(maxL, l) << std::endl;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);

    // unsigned short t;
    // std::cin >> t;

    // while (t--)
    // {
    solve();
    // }

    return 0;
}
