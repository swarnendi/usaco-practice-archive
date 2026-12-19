#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<char> dir(n);
    vector<int> x(n), y(n);
    vector<pair<int, int>> north_cows, east_cows;

    for (int i = 0; i < n; i++) {
        cin >> dir[i] >> x[i] >> y[i];
        if (dir[i] == 'N') {
            north_cows.push_back({x[i], i});
        } else {
            east_cows.push_back({y[i], i});
        }
    }

    sort(north_cows.begin(), north_cows.end());
    sort(east_cows.begin(), east_cows.end());

    vector<int> stop_pos(n, -1);
    vector<string> ans(n, "Infinity");

    for (auto p_n : north_cows) {
        int nc = p_n.second;
        for (auto p_e : east_cows) {
            int ec = p_e.second;
            if (x[ec] < x[nc] && y[nc] < y[ec]) {
                if (stop_pos[nc] != -1 && stop_pos[nc] < y[ec]) continue;
                if (stop_pos[ec] != -1 && stop_pos[ec] < x[nc]) continue;

                int dx = x[nc] - x[ec];
                int dy = y[ec] - y[nc];

                if (dx > dy) {
                    stop_pos[ec] = x[nc];
                    ans[ec] = to_string(dx);
                } else if (dy > dx) {
                    stop_pos[nc] = y[ec];
                    ans[nc] = to_string(dy);
                }
            }
        }
    }

    for (int i = 0; i < n; i++) {
        cout << ans[i] << "\n";
    }

    return 0;
}

