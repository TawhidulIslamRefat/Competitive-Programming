#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string a, b;
        cin >> a >> b;

        vector<int> x, y;
        for (int i = 0; i < n; i++)
        {
            if (a[i] == '1')
            {
                x.push_back(i);
            }
        }

        for (int i = 0; i < n; i++)
        {
            if (b[i] == '1')
            {
                y.push_back(i);
            }
        }

        if (x.size() != y.size())
        {
            cout << -1 << '\n';
            continue;
        }

        int ans = 0;
        for (int i = 0; i < x.size(); i++)
        {
            if (x[i] != y[i])
            {
                ans++;
            }
        }

        cout << ans << '\n';
    }
    return 0;
}