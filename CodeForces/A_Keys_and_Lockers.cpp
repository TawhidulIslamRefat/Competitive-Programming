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
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int ans = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            if (a[i] % 3 != 2)
            {
                ans = min(a[i], ans);
            }
        }

        if (ans == INT_MAX)
        {
            cout << -1 << '\n';
        }
        else
        {
            cout << ans << '\n';
        }
    }
    return 0;
}