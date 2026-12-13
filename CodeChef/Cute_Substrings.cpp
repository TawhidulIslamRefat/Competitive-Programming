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
        for (int i = 0; i < n; i++)
        {
            int cnt = 0;
            for (int j = i; j < n; j++)
            {
                if (cnt % 2 == 0)
                {
                    if (s[j] == 'u' || s[j] == 'o')
                    {
                        cnt++;
                    }
                    else
                    {
                        break;
                    }
                }
                else
                {
                    if (s[j] == 'w')
                    {
                        cnt++;
                    }
                    else
                    {
                        break;
                    }
                }

                if (cnt % 2 == 1)
                {
                    ans = max(ans, cnt);
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}