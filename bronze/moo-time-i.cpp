#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, f;

    if (cin >> n >> f) 
    {
        string s;
        vector<string> subs;

        cin >> s;

        for (int i = 0; i < n - 2; i++) 
        {
            string bit = s.substr(i, 3);
            subs.push_back(bit);
        }

        unordered_map<string, int> freq;
        set<string> seen;

        for (int i = 0; i < subs.size(); i++) 
        {
            string bit = subs[i];

            if (bit[0] != bit[1] && bit[1] == bit[2]) 
            {
                freq[bit]++;
            }
        }

        for (auto [bit, count] : freq) 
        {
            if (count >= f) 
            {
                seen.insert(bit);
            }
        }

        for (int i = 0; i < n; i++) 
        {
            char original = s[i];

            for (char c = 'a'; c <= 'z'; c++) 
            {
                if (c == original) 
                {
                    continue;
                }

                s[i] = c;

                unordered_map<string, int> changes;

                for (int j = max(0, i - 2); j <= min(i, n - 3); j++) 
                {
                    string before = subs[j];
                    string after = s.substr(j, 3);

                    if (before[0] != before[1] && before[1] == before[2]) 
                    {
                        changes[before]--;
                    }

                    if (after[0] != after[1] && after[1] == after[2]) 
                    {
                        changes[after]++;
                    }
                }

                for (auto [bit, delta] : changes) 
                {
                    if (freq[bit] + delta >= f) 
                    {
                        seen.insert(bit);
                    }
                }
            }

            s[i] = original;
        }

        cout << seen.size() << '\n';

        for (string bit : seen) 
        {
            cout << bit << '\n';
        }
    }
}