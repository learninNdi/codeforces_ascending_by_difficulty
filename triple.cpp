#include <bits/stdc++.h>

void solve()
{
    int n, temp, val = -1;
    std::cin >> n;

    std::vector<int> a(n + 1, 0);

    for (int i = 1; i <= n; i++)
    {
        std::cin >> temp;
        a[temp]++;
        if (a[temp] >= 3)
            val = temp;
    }

    std::cout << val << std::endl;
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
