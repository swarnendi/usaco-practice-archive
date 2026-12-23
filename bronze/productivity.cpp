#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;

    if (cin >> n >> q) 
    {
        vector<int> c(n);
        vector<int> t(n);

        for (int i = 0; i < n; i++) 
        {
            cin >> c[i];
        }

        for (int i = 0; i < n; i++) 
        {
            cin >> t[i];
        }

        vector<int> a(n);

        for (int i = 0; i < n; i++) 
        {
            a[i] = c[i] - t[i];
        }

        sort(a.rbegin(), a.rend());
        
        while (q--) 
        {
            int s, v;
            cin >> v >> s;

            if (a[v - 1] > s) 
            {
                cout << "YES" << "\n";
            }
            else 
            {
                cout << "NO" << "\n";
            }
        }
    }
}