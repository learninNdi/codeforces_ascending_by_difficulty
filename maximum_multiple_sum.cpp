#include <bits/stdc++.h>

void solve()
{
    int n, x, sum = 0;
    std::cin >> n;

    for (int i = 2; i <= n; i++)
    {
        int j = 1, temp = 0;
        while (j * i <= n)
        {
            temp += j * i;
            j++;
        }

        if (temp > sum)
        {
            sum = temp;
            x = i;
        }
    }

    std::cout << x << std::endl;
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
