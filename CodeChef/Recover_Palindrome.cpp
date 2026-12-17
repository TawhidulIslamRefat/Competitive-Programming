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

        bool flag = true;
        for (int i = 0; i < (n + 1) / 2; i++)
        {
            int j = n - 1 - i;
            if (s[i] == '?' && s[j] == '?')
            {
                flag = false;
                break;
            }
        }

        if (flag)
        {
            cout << "YES" << '\n';
        }
        else
        {
            cout << "NO" << '\n';
        }
    }
    return 0;
}