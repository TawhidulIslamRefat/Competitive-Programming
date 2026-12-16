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

        vector<int> a(n), v;
        int ans = 0;

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];

            if (i > 0 && a[i] != a[i - 1])
            {
                if (find(v.begin(), v.end(), a[i]) != v.end())
                {
                    ans++;
                }
            }
            v.push_back(a[i]);
        }
        cout << ans << '\n';
    }
    return 0;
}