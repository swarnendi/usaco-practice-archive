#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;

    if (cin >> n >> q) 
    {
        vector<vector<int>> xy(n, vector<int>(n, n)); 
        vector<vector<int>> xz(n, vector<int>(n, n)); 
        vector<vector<int>> yz(n, vector<int>(n, n)); 

        int ans = 0;

        while (q--) 
        {
            int x, y, z;
            cin >> x >> y >> z;

            xy[x][y]--;

            if (xy[x][y] == 0) 
            {
                ans++;
            }

            xz[x][z]--;

            if (xz[x][z] == 0) 
            {
                ans++;
            }

            yz[y][z]--;

            if (yz[y][z] == 0) 
            {
                ans++;
            }

            cout << ans << "\n";
        }
    }
}