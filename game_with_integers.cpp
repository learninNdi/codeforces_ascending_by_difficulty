#include <bits/stdc++.h>

void solve()
{
    int s;
    std::cin >> s;

    std::cout << (s % 3 ? "First" : "Second") << std::endl;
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
