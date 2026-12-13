#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    if (cin >> n)
    {
        int num_odd = 0;
        int num_even = 0;

        for (int i = 0; i < n; i++)
        {
            int num;
            cin >> num;

            if (num % 2 == 0)
            {
                num_even++;
            }
            else
            {
                num_odd++;
            }
        }

        while (num_odd > num_even)
        {
            num_odd -= 2;
            num_even++;
        }

        if (num_even >= num_odd + 1)
        {
            cout << 2 * num_odd + 1 << "\n";
        }
        else
        {
            cout << num_odd + num_even << "\n";
        }
    }
}