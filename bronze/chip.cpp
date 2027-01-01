#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        long long a, b, ca, cb, fa;
        cin >> a >> b >> ca >> cb >> fa;

        long long a_current = a + (b / cb) * ca;
        long long b_rem = b % cb;

        if (a_current >= fa)
        {
            cout << 0 << "\n";
            continue;
        }

        long long need = fa - a_current;

        long long ans1 = need + cb - b_rem - 1;
        long long ans2 = (need - 1) % ca + ((need + ca - 1) / ca) * cb - b_rem;

        cout << max(ans1, ans2) << "\n";
    }

    return 0;
}
