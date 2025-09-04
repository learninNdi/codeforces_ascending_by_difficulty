#include <bits/stdc++.h>

void solve()
{
    std::string s;
    std::cin >> s;

    if (s.length() == 2)
        std::cout << "i" << std::endl;
    else
    {
        s = s.substr(0, s.length() - 2);
        s += "i";
        std::cout << s << std::endl;
    }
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
