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
        vector<int> a(n + 1);
        for (int i = 1; i <= n; i++)
        {
            int x;
            cin >> x;
            a[x] = i;
        }

        int curr = 1;
        ll ans = 0;
        for (int i = n; i >= 1; i--)
        {
            ans += abs(curr - a[i]);
            curr = a[i];
        }
        cout << ans << '\n';
    }
    return 0;
}