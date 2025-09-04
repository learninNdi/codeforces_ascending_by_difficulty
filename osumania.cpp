#include <bits/stdc++.h>

void solve()
{
    int n;
    std::cin >> n;

    int res[n], cnt = n;
    char temp;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            std::cin >> temp;
            if (temp == '#')
            {
                res[cnt - 1] = j + 1;
                cnt--;
            }
        }
    }

    for (int i = 0; i < n; i++)
        std::cout << res[i] << " ";
    std::cout << std::endl;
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
