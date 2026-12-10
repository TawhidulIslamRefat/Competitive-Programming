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
        int n, x;
        cin >> n >> x;

        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            int a;
            cin >> a;
            if (a % x == 0)
            {
                ans = max(ans, a);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}