#include <bits/stdc++.h>

void solve()
{
    int n;
    int curX = 0, curY = 0;
    int passes = 0;

    std::cin >> n;

    char c;
    for (int i = 0; i < n; i++)
    {
        std::cin >> c;
        if (c == 'U')
            curY++;
        else if (c == 'D')
            curY--;
        else if (c == 'R')
            curX++;
        else if (c == 'L')
            curX--;

        if (curX == 1 && curY == 1)
            passes = 1;
    }

    std::cout << (passes ? "YES" : "NO") << std::endl;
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
