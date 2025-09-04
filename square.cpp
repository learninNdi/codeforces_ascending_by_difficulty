#include <bits/stdc++.h>

void solve()
{
    int a, b, prevX = 1001, prevY = 1001, area;

    for (int i = 0; i < 4; i++)
    {
        std::cin >> a >> b;
        if (prevX == 1001 && prevY == 1001)
        {
            prevX = a;
            prevY = b;
        }
        else if (a == prevX)
            area = abs(prevY - b) * abs(prevY - b);
    }

    std::cout << area << std::endl;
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
