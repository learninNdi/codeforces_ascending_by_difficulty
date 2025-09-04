#include <bits/stdc++.h>

void solve()
{
    int n;
    std::cin >> n;

    std::vector<char> s;
    char a;

    for (int i = 0; i < n; i++)
    {
        std::cin >> a;
        s.push_back(a);
    }

    while ((s[0] == '0' && s[s.size() - 1] == '1') || (s[0] == '1' && s[s.size() - 1] == '0'))
    {
        s.erase(s.begin());
        s.pop_back();
    }

    std::cout << s.size() << std::endl;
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
