#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    if (cin >> n >> k) 
    {
        vector<vector<long long>> grid(n, vector<long long>(n, 0));
        vector<vector<long long>> pic_sum(n, vector<long long>(n, 0));

        int q;

        if (cin >> q) 
        {
            long long ans = 0; 

            for (int run = 0; run < q; run++) 
            {
                
                int r, c;
                long long v;
                cin >> r >> c >> v;
                r--, c--; 

                long long diff = v - grid[r][c];
                grid[r][c] = v; 

                for (int i = max(0, r - k + 1); i <= min(n - k, r); i++) 
                {
                    for (int j = max(0, c - k + 1); j <= min(n - k, c); j++) 
                    {
                        pic_sum[i][j] += diff;
                        ans = max(ans, pic_sum[i][j]);
                    }
                }

                cout << ans << "\n";
            }
        }
    }
}
