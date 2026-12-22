#include <iostream>
#include <vector>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    
    if (cin >> n)
    {
        vector<int> a(n);
        vector<vector<int>> positions(n + 1);
        vector<int> pref(n, 0);
        vector<bool> seen(n + 1, false);
        int distinct_count = 0;

        for (int i = 0; i < n; ++i)
        {
            cin >> a[i];
            if (!seen[a[i]])
            {
                seen[a[i]] = true;
                distinct_count++;
            }
            pref[i] = distinct_count;
            positions[a[i]].push_back(i);
        }

        long long ans = 0;
        for (int val = 1; val <= n; ++val)
        {
            int count = positions[val].size();
            if (count >= 2)
            {
                int second_last_idx = positions[val][count - 2];
                ans += pref[second_last_idx] - 1;
            }
        }

        cout << ans << "\n";
    }

}
