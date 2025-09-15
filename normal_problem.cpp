#include <bits/stdc++.h>

void solve()
{
    std::string s;
    std::cin >> s;

    for (int i = s.length() - 1; i >= 0; i--)
        std::cout << (s[i] == 'p' ? 'q' : s[i] == 'q' ? 'p'
                                                      : 'w');
    std::cout << std::endl;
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
