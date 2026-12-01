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
        int sum = 0, mx = 0;
        for (int i = 0; i < n - 1; i++)
        {
            sum += abs(a[i] - a[i + 1]);
        }
        mx = max(mx, abs(a[0] - a[1]));
        mx = max(mx, abs(a[n - 2] - a[n - 1]));

        for (int i = 1; i < n - 1; i++)
        {
            int ans = abs(a[i - 1] - a[i]) + abs(a[i] - a[i + 1]) - abs(a[i - 1] - a[i + 1]);
            mx = max(mx, ans);
        }
        cout << sum - mx << '\n';
    }
    return 0;
}