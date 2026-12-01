#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("lemonade.in", "r", stdin);
    freopen("lemonade.out", "w", stdout);

    int n;

    if (cin >> n)
    {
        vector<int> cows(n);

        for (int i = 0; i < n; i++)
        {
            cin >> cows[i];
        }

        sort(cows.rbegin(), cows.rend());

        int ans = 0;

        for (int i = 0; i < n; i++)
        {
            if (i <= cows[i])
            {
                ans++;
            }
        }

        cout << ans << "\n";
    }
}
