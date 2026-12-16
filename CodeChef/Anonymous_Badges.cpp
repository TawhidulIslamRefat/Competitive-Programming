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

        map<int, int> mp;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            mp[x]++;
        }

        int ans = 0, single = 0;
        for (auto it : mp)
        {
            if (it.second >= 2)
            {
                ans += it.second;
            }
            else
            {
                single++;
            }
        }
        if (single >= 2)
        {
            ans = n - single + 2;
        }
        else
        {
            ans = n;
        }
        cout << ans << '\n';
    }
    return 0;
}