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
        sort(a.begin(), a.end());

        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            if (i == 0)
            {
                ans += a[i];
            }
            else
            {
                ans += min(2 * a[0], a[i]);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}