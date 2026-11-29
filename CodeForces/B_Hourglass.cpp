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
        ll s, k, m;
        cin >> s >> k >> m;

        if (s <= k)
        {
            cout << max(1LL, s - m % k) << '\n';
        }
        else
        {
            if (m % (2 * k) < k)
            {
                cout << s - m % k << '\n';
            }
            else
            {
                cout << k - m % k << '\n';
            }
        }
    }
    return 0;
}