#include <bits/stdc++.h>
using namespace std;

int main() 
{
    freopen("sleepy.in", "r", stdin);
    freopen("sleepy.out", "w", stdout);

    int n;

    if (cin >> n) 
    {
        vector<int> a(n);

        for (int i = 0; i < n; i++) 
        {
            cin >> a[i];
        }

        int sorted = 1;

        for (int i = n - 2; i >= 0; i--) 
        {
            if (a[i] <= a[i + 1]) 
            {
                sorted++;
            }
            else 
            {
                break;
            }
        }

        cout << a.size() - sorted << "\n";
    }
}