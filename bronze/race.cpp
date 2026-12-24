#include <bits/stdc++.h>
using namespace std;

int main() 
{
    freopen("race.in", "r", stdin);
    freopen("race.out", "w", stdout);

    long long k;
    int n;

    if (cin >> k >> n) 
    {
        while (n--) 
        {
            long long x;
            cin >> x;

            long long cur_speed = 0;
            long long total_dist = 0;
            long long t = 0;

            while (total_dist < k) 
            {
                t++;

                if (total_dist + ((cur_speed + 1) * (cur_speed + 2)) / 2 - (x * (x + 1)) / 2 < k || cur_speed + 1 <= x)
                {
                    total_dist += (cur_speed + 1);
                    cur_speed++;
                }
                else if (total_dist + (cur_speed * (cur_speed + 1)) / 2 - (x * (x + 1)) / 2 < k || cur_speed <= x)
                {
                    total_dist += cur_speed;
                }
                else 
                {
                    cur_speed--;
                    total_dist += cur_speed;
                }
            }

            cout << t << "\n";
        }
    }
}
