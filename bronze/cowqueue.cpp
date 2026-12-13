#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("cowqueue.in", "r", stdin);
    freopen("cowqueue.out", "w", stdout);

    int n;

    if (cin >> n)
    {
        vector<pair<int, int>> cows(n);

        for (int i = 0; i < n; i++)
        {
            cin >> cows[i].first >> cows[i].second;
        }

        sort(cows.begin(), cows.end());

        int t = cows[0].first;

        for (int i = 0; i < n; i++)
        {
            if (cows[i].first > t)
            {
                t += ((cows[i].first - t) + cows[i].second);
            }
            else
            {
                t += cows[i].second;
            }
        }

        cout << t << "\n";
    }
}