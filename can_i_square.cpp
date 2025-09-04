#include <bits/stdc++.h>

// int checkSquare(unsigned long x)
// {
//     unsigned long left = 1, right = x;
//     while (left <= right)
//     {
//         unsigned long mid = (left + right) / 2;

//         if (mid * mid == x)
//             return 1;

//         if (mid * mid < x)
//             left = mid + 1;
//         else
//             right = mid - 1;
//     }

//     return 0;
// }

void solve()
{
    int n;
    std::cin >> n;

    long long sum = 0, a;
    for (int i = 0; i < n; i++)
    {
        std::cin >> a;
        sum += a;
    }

    a = sqrt(sum);

    std::cout << (a * a == sum ? "YES" : "NO") << std::endl;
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
