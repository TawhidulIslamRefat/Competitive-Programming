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
        string s;
        cin >> s;

        int ans = 0;
        for (int i = 2; i < n; i++)
        {
            if (s[i] == s[i - 1] && s[i] == s[i - 2])
            {
                ans++;
                i += 2;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}