#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    if (cin >> t) 
    {
        while (t--) 
        {
            int n;
            cin >> n;

            vector<int> cows(n);

            for (int i = 0; i < n; i++) 
            {
                cin >> cows[i];
            }

            sort(cows.begin(), cows.end());
            vector<int> prefix(n + 1, 0);
            set<int> seen;

            for (int i = 1; i < n; i++) 
            {
                if (seen.count(cows[i])) 
                {
                    continue;
                }

                if (cows[i] == cows[i - 1]) 
                {
                    prefix[cows[i]]++;
                    seen.insert(cows[i]);
                }
            }

            for (int h = 1; h <= n; h++) 
            {
                prefix[h] += prefix[h - 1];
            }
            
            cout << 2 * prefix[cows[n - 1] - 1] + 1 << "\n";
        }
    }
}