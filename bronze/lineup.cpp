
#include <bits/stdc++.h>
using namespace std;

int main() 
{
    freopen("lineup.in", "r", stdin);
    freopen("lineup.out", "w", stdout); 
    
    int n;

    if (cin >> n) 
    {
        vector<pair<string, string>> links(n);

        for (int i = 0; i < n; i++) 
        {
            string w1, w2, w3, w4, w5, w6;
            cin >> w1 >> w2 >> w3 >> w4 >> w5 >> w6;

            links[i].first = w1;
            links[i].second = w6;
        }

        vector<string> cows = {
            "Bessie", "Buttercup", "Belinda", "Beatrice",
            "Bella", "Blue", "Betsy", "Sue"};

        sort(cows.begin(), cows.end());

        do 
        {
            bool valid = true;

            for (int i = 0; i < n; i++) 
            {
                string cur = links[i].first;
                string bud = links[i].second;

                for (int j = 0; j < 8; j++) 
                {
                    if (cows[j] == cur) 
                    {
                        if ((j - 1 >= 0 && cows[j - 1] == bud) || 
                            (j + 1 < 8 && cows[j + 1] == bud)) 
                        {
                            continue;
                        }
                        
                        else 
                        {
                            valid = false;
                            break;
                        }
                    }
                }

                if (!valid)
                {
                    break;
                }
            }

            if (valid) 
            {
                for (int i = 0; i < 8; i++) 
                {
                    cout << cows[i] << "\n";
                }

                break;
            }

        } while (next_permutation(cows.begin(), cows.end()));
    }
}
