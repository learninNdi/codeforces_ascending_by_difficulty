#include <bits/stdc++.h>

void solve()
{
    int a[3];
    for (int i = 0; i < 3; i++)
        std::cin >> a[i];

    for (int i = 0; i < 5; i++)
    {
        std::sort(a, a + 3);
        a[0]++;
    }

    std::cout << a[0] * a[1] * a[2] << std::endl;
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
