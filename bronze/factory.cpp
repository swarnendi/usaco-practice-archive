#include <iostream>
#include <vector>

using namespace std;

int main() {
    
    freopen("factory.in", "r", stdin);
    freopen("factory.out", "w", stdout);

    int n;
    if (cin >> n){

        vector<vector<bool>> reach(n + 1, vector<bool>(n + 1, false));

        for (int i = 1; i <= n; i++) {
            reach[i][i] = true;
        }

        for (int i = 0; i < n - 1; i++) {
            int a, b;
            cin >> a >> b;
            reach[a][b] = true;
        }

        for (int k = 1; k <= n; k++) {
            for (int i = 1; i <= n; i++) {
                for (int j = 1; j <= n; j++) {
                    if (reach[i][k] && reach[k][j]) {
                        reach[i][j] = true;
                    }
                }
            }
        }

        for (int j = 1; j <= n; j++) {
            bool all_reach = true;
            for (int i = 1; i <= n; i++) {
                if (!reach[i][j]) {
                    all_reach = false;
                    break;
                }
            }
            if (all_reach) {
                cout << j << "\n";
                return 0;
            }
        }

        cout << -1 << "\n";
        return 0;
    }             
}

