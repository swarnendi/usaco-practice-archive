#include <bits/stdc++.h>
using namespace std;

int main()
{
    freopen("highcard.in", "r", stdin);
    freopen("highcard.out", "w", stdout);
    int n;
    if (cin >> n)
    {
        vector<int> cards(n);
        vector<bool> has(2 * n + 1, false);

        for (int i = 0; i < n; i++)
        {
            cin >> cards[i];
            has[cards[i]] = true;
        }

        vector<int> bessie;

        for (int i = 1; i <= 2 * n; i++)
        {
            if (!has[i])
            {
                bessie.push_back(i);
            }
        }

        sort(cards.begin(), cards.end());
        sort(bessie.begin(), bessie.end());

        int ans = 0;
        int j = 0;

        for (int i = 0; i < n; i++)
        {
            while (j < n && bessie[j] <= cards[i])
            {
                j++;
            }
            
            if (j < n)
            {
                ans++;
                j++;
            }
        }
        cout << ans << "\n";
    }
}
