#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);

    int n, q;

    if (cin >> n >> q)
    {
        vector<int> cows(n);
        vector<vector<int>> prefix(n + 1, vector<int>(3));

        for (int i = 0; i < n; i++)
        {
            cin >> cows[i];
        }

        int pref_ind = 1;

        for (int i = 0; i < n; i++)
        {
            prefix[i + 1] = prefix[i];
            prefix[i + 1][cows[i] - 1]++;
        }

        for (int i = 0; i < q; i++)
        {
            int a, b;
            cin >> a >> b;

            int h = prefix[b][0] - prefix[a - 1][0];
            int g = prefix[b][1] - prefix[a - 1][1];
            int j = prefix[b][2] - prefix[a - 1][2];

            cout << h << " " << g << " " << j << "\n";
        }
    }
}
