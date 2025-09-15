#include <bits/stdc++.h>

void solve()
{
    int n;
    std::cin >> n;

    int even = 0, odd = 0, temp, sumE = 0, sumO = 0;
    for (int i = 0; i < n; i++)
    {
        std::cin >> temp;
        if (temp % 2)
        {
            odd++;
            sumO += temp;
        }
        else
        {
            even++;
            sumE += temp;
        }
    }

    std::cout << (even >= odd && sumE > sumO ? "YES" : "NO") << std::endl;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);

    unsigned short t;
    std::cin >> t;

    while (t--)
        solve();

    return 0;
}
