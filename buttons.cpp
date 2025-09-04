#include <bits/stdc++.h>

void solve()
{
    long long a, b, c;
    std::cin >> a >> b >> c;

    if (c & 1)
        a++;

    std::cout << (a > b ? "First" : "Second") << std::endl;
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
