#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> freq(n + 1, 0);

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        if (x <= n) freq[x]++;
    }

    int missing = 0;

    for (int i = 0; i <= n; i++) 
    {
        cout << max(missing, freq[i]) << '\n';

        if (freq[i] == 0)
        {
            missing++;
        }
    }
    return 0;
}

