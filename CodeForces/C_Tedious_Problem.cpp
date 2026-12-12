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
        ll n, x;
        cin >> n >> x;

        vector<ll> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        ll prev = 0;
        string ans = "";
        bool flag = true;

        for (int i = 0; i < n; i++)
        {
            ll a1 = a[i], a2 = a[i] + x, a3 = a[i] * x;
            ll mn = LLONG_MAX;
            char ch = '-';

            if (a1 >= prev && a1 < mn)
            {
                mn = a1;
                ch = '-';
            }
            if (a2 >= prev && a2 < mn)
            {
                mn = a2;
                ch = '+';
            }
            if (a3 >= prev && a3 < mn)
            {
                mn = a3;
                ch = '*';
            }

            if (mn == LLONG_MAX)
            {
                flag = false;
                break;
            }

            prev = mn;
            ans += ch;
        }

        if (flag)
        {
            cout << ans << '\n';
        }
        else
        {
            cout << -1 << '\n';
        }
    }
    return 0;
}