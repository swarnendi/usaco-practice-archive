#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    if (cin >> n) 
    {
        vector<int> ranges(n);
        string cows;

        cin >> cows;

        for (int i = 0; i < n; i++) 
        {
            cin >> ranges[i];
            ranges[i]--;
        }

        int first_g = -1;
        int first_h = -1;
        int last_g = -1;
        int last_h = -1;

        for (int i = 0; i < n; i++) 
        {
            if (cows[i] == 'G') 
            {
                first_g = i;
                break;
            }
        }

        for (int i = 0; i < n; i++) 
        {
            if (cows[i] == 'H') 
            {
                first_h = i;
                break;
            }
        }
                    
        for (int i = n - 1; i >= 0; i--) 
        {
            if (cows[i] == 'G') 
            {
                last_g = i;
                break;
            }
        }

        for (int i = n - 1; i >= 0; i--) 
        {
            if (cows[i] == 'H') 
            {
                last_h = i;
                break;
            }
        }

        bool g_covers_all = (ranges[first_g] >= last_g);
        bool h_covers_all = (ranges[first_h] >= last_h);

        int ans = 0;

        if (g_covers_all && h_covers_all) 
        {
            ans++;
        }

        if (first_h > first_g && h_covers_all) 
        {
            for (int i = 0; i < first_h; i++) 
            {
                if (i == first_g && g_covers_all) 
                {
                    continue;
                }

                if (cows[i] == 'G' && ranges[i] >= first_h) 
                {
                    ans++;
                }
            }
        } 
        else if (first_g > first_h && g_covers_all) 
        {
            for (int i = 0; i < first_g; i++) 
            {
                if (i == first_h && h_covers_all) 
                {
                    continue;
                }

                if (cows[i] == 'H' && ranges[i] >= first_g) 
                {
                    ans++;
                }
            }
        }

        cout << ans << "\n";
    }
}
