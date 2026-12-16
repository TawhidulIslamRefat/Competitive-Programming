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
        ll n, s;
        cin >> n >> s;

        vector<ll> a(n), d(n);
        for (ll i = 0; i < n; i++)
        {
            cin >> d[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        ll fast = 0, prev = 0;
        bool flag = true;

        for (ll i = 0; i < n; i++)
        {
            ll need = 0;

            if (a[i] > d[i])
            {
                need = (a[i] - d[i] + 1) / 2;
            }

            need = max(need, fast);
            ll extra = need - fast;
            ll avaible = d[i] - prev;

            if (extra > avaible)
            {
                flag = false;
                break;
            }
            fast += extra, prev = d[i];
        }

        if (flag)
        {
            cout << s + 4 * fast << '\n';
        }
        else
        {
            cout << -1 << '\n';
        }
    }
    return 0;
}