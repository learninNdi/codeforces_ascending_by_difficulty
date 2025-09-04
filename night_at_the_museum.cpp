#include <bits/stdc++.h>

void solve()
{
    std::string s, ss = "a";
    std::cin >> s;

    int mn = 0;
    ss += s;
    for (int i = 1; i < ss.length(); i++)
    {
        if (ss[i - 1] - ss[i] < 0)
        {
            if (ss[i - 1] - ss[i] < -12)
                mn += ss[i - 1] - ss[i] + 26;
            else
                mn += ss[i] - ss[i - 1];
        }
        else
        {
            if (ss[i - 1] - ss[i] > 12)
                mn += 'z' - ss[i - 1] + ss[i] - 'a' + 1;
            else
                mn += ss[i - 1] - ss[i];
        }
    }

    std::cout << mn << std::endl;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);

    // unsigned short t;
    // std::cin >> t;

    // while (t--)
    // {
    solve();
    // }

    return 0;
}
