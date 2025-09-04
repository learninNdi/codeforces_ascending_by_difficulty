#include <bits/stdc++.h>

void solve()
{
    char g[8][8];
    std::string res = "";
    int posR = -1, posC = -1, found = 0;
    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 8; j++)
        {
            std::cin >> g[i][j];
            if (g[i][j] != '.')
                res += g[i][j];
        }
    }

    std::cout << res << std::endl;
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
