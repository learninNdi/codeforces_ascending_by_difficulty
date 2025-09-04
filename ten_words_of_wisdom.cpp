#include <bits/stdc++.h>

void solve()
{
    int n, a, b, maxL = 0, maxQ = 0, idx = 0;
    std::cin >> n;

    for (int i = 0; i < n; i++)
    {
        std::cin >> a >> b;
        if (b > maxQ && a <= 10)
        {
            maxL = a;
            maxQ = b;
            idx = i + 1;
        }
    }

    std::cout << idx << std::endl;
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
