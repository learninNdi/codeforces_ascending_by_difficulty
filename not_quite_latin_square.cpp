#include <bits/stdc++.h>

void solve()
{
    char ch, ans;
    int a, b, c;
    for (int i = 0; i < 3; i++)
    {
        a = 1;
        b = 1;
        c = 1;
        for (int j = 0; j < 3; j++)
        {
            std::cin >> ch;
            if (ch == 'A')
                a--;
            else if (ch == 'B')
                b--;
            else if (ch == 'C')
                c--;
        }

        if (a)
            ans = 'A';
        else if (b)
            ans = 'B';
        else if (c)
            ans = 'C';
    }

    std::cout << ans << std::endl;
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
