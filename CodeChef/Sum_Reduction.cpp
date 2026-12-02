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
        int b = 0;
        bool flag = true;

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];

            if ((b & a[i]) != 0)
            {
                flag = false;
            }

            b |= a[i];
        }

        if (flag)
        {
            cout << "Yes" << '\n';
        }
        else
        {
            cout << "No" << '\n';
        }
    }
    return 0;
}