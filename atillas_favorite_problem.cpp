#include <bits/stdc++.h>

void solve()
{
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    std::sort(s.begin(), s.end());

    std::cout << s[s.length() - 1] - 'a' + 1 << std::endl;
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