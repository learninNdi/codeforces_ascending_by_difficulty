#include <bits/stdc++.h>

void solve()
{
    int n;
    std::cin >> n;

    if (n % 2)
        std::cout << "-1" << std::endl;
    else
    {
        int temp = 2;
        n /= 2;
        while (n--)
        {
            std::cout << temp << " " << temp - 1 << " ";
            temp += 2;
        }
        std::cout << std::endl;
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);

    // unsigned short t;
    // std::cin >> t;

    // while (t--)
    solve();

    return 0;
}
