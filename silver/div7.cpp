#include <bits/stdc++.h>
using namespace std;

int main()
{

    freopen("div7.in", "r", stdin);
    freopen("div7.out", "w", stdout);

    int n;
    if (cin >> n) {

        vector<int> first_seen = {0, -1, -1, -1, -1, -1, -1};
        int rem = 0;
        int ans = 0;

        for (int i = 1; i <= n; i++) {

            int cow;
            cin >> cow;
            rem = (rem + cow) % 7;

            if (first_seen[rem] == -1) {
                first_seen[rem] = i;
            } else {
                ans = max(ans, i - first_seen[rem]);
            }
        }

        cout << ans << "\n";
        return 0;

    }
}
