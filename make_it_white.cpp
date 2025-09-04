#include <bits/stdc++.h>

void solve()
{
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    int left = 0, right = n - 1;
    while (left <= right)
    {
        if (s[left] == 'B' && s[right] == 'B')
            break;

        if (s[left] == 'W')
            left++;
        if (s[right] == 'W')
            right--;
    }

    std::cout << right - left + 1 << std::endl;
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
