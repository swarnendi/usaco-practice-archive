#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    if (cin >> n) 
    {
        for (int i = 0; i < n; i++) 
        {
            string q;
            int ans = INT_MAX;

            cin >> q;

            if (q.length() < 3) 
            {
                cout << "-1" << "\n";
                continue;
            }

            for (int i = 0; i <= q.length() - 3; i++) 
            {
                string sub = q.substr(i, 3);

                if (sub[1] == 'M') 
                {
                    continue;
                }

                bool c1 = (sub[0] == 'O');
                bool c2 = (sub[2] == 'M');

                int ops = q.length() - 3 + c1 + c2;

                ans = min(ops, ans);
            }

            if (ans == INT_MAX) 
            {
                cout << "-1" << "\n";
            }
            else 
            {
                cout << ans << "\n";
            }
        }
    }
}