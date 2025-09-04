#include <bits/stdc++.h>

void solve()
{
    char a[11][11];
    int sum = 0;
    for (int i = 1; i <= 10; i++)
    {
        for (int j = 1; j <= 10; j++)
        {
            std::cin >> a[i][j];
            if (a[i][j] == 'X')
            {
                if (i == 1 || i == 10 || j == 1 || j == 10)
                    sum += 1;
                else if (i == 2 || i == 9 || j == 2 || j == 9)
                {
                    if (j == 1 || j == 10)
                        sum += 1;
                    else
                        sum += 2;
                }
                else if (i == 3 || i == 8 || j == 3 || j == 8)
                {
                    if (j == 1 || j == 10)
                        sum += 1;
                    else if (j == 2 || j == 9)
                        sum += 2;
                    else
                        sum += 3;
                }
                else if (i == 4 || i == 7 || j == 4 || j == 7)
                {
                    if (j == 1 || j == 10)
                        sum += 1;
                    else if (j == 2 || j == 9)
                        sum += 2;
                    else if (j == 3 || j == 8)
                        sum += 3;
                    else
                        sum += 4;
                }
                else if (i == 5 || i == 6 || j == 5 || j == 6)
                {
                    if (j == 1 || j == 10)
                        sum += 1;
                    else if (j == 2 || j == 9)
                        sum += 2;
                    else if (j == 3 || j == 8)
                        sum += 3;
                    else if (j == 4 || j == 7)
                        sum += 4;
                    else
                        sum += 5;
                }
            }
        }
    }

    std::cout << sum << std::endl;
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
