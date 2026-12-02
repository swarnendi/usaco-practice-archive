#include <bits/stdc++.h>

using namespace std;

int main()
{
    freopen("citystate.in", "r", stdin);
    freopen("citystate.out", "w", stdout);

    int n;
    if (!(cin >> n))
    {
        return 0;
    }

    map<pair<string, string>, int> freq;
    long long ans = 0;

    for (int i = 0; i < n; i++)
    {
        string city, state;
        cin >> city >> state;

        string prefix = city.substr(0, 2);

        if (prefix != state)
        {
            ans += freq[{state, prefix}];
            freq[{prefix, state}]++;
        }
    }

    cout << ans << "\n";
}
