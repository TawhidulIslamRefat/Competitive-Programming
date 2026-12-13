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
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int l = 0, r = n - 1;
        bool flag = true;
        while (l < r)
        {
            if (a[l] == k)
            {
                l++;
            }
            else if (a[r] == k)
            {
                r--;
            }
            else if (a[l] == a[r])
            {
                l++;
                r--;
            }
            else
            {
                flag = false;
                break;
            }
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