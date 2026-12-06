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

        int l = 0, r = n - 1;
        int sum = a[l] + a[r];
        bool flag = true;

        while (l < r)
        {
            if (a[l] + a[r] != sum)
            {
                flag = false;
                break;
            }
            l++, r--;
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