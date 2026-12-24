#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    if (cin >> t) 
    {
        while (t--) 
        {
            string n;
            cin >> n;

            if (n[n.length() - 1] == '0') 
            {
                cout << "E" << "\n";
            }
            else 
            {
                cout << "B" << "\n";
            }
        }
    }
}