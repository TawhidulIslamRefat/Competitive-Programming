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
        int n, x, k;
        cin >> n >> x >> k;

        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        sort(a.rbegin(), a.rend());

        int cnt = 0, rank = 0;
        for (int i = 0; i < n; i++)
        {
            if (a[i] != a[i - 1])
            {
                rank++;
            }

            if (rank <= k)
            {
                cnt++;
            }
        }
        cout << min(cnt, x) << '\n';
    }
    return 0;
}