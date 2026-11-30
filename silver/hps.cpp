#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("hps.in", "r", stdin);
    freopen("hps.out", "w", stdout);

    int n;

    if (cin >> n)
    {
        vector<char> games(n);
        vector<vector<int>> prefix(n + 1, vector<int>(3));

        for (int i = 0; i < n; i++)
        {
            cin >> games[i];
        }

        for (int i = 0; i < n; i++)
        {
            prefix[i + 1] = prefix[i];

            if (games[i] == 'H')
            {
                prefix[i + 1][0]++;
            }
            else if (games[i] == 'P')
            {
                prefix[i + 1][1]++;
            }
            else
            {
                prefix[i + 1][2]++;
            }
        }

        int ans = INT_MIN;

        for (int i = 1; i <= n; i++)
        {
            int cur_opt = max(prefix[i][0], max(
                prefix[i][1], prefix[i][2])) + max(prefix[n][0] -
                prefix[i][0], max(prefix[n][1] - prefix[i][1], prefix[n][2] - prefix[i][2]));

            ans = max(ans, cur_opt);
        }

        cout << ans << "\n";
    }
}
