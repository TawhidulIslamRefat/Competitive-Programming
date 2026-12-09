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
        int n, m;
        cin >> n >> m;

        if (n % 3 != 2)
        {
            cout << -1 << '\n';
            continue;
        }
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            if (i % 6 == 0 || i % 6 == 1)
            {
                a[i] = 1;
            }
            else if (i % 6 == 3 || i % 6 == 4)
            {
                a[i] = m - 1;
            }
            else
            {
                a[i] = 0;
            }
        }

        for (int i = 0; i < n; i++)
        {
            cout << a[i] << " ";
        }
        cout << '\n';
    }
    return 0;
}