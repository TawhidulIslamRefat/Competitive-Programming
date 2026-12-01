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
        vector<int> ans = {1, 0};

        for (int i = 2; i <= n; i++)
        {
            vector<int> tmp;

            for (int x : ans)
            {
                tmp.push_back(2 * x + 1);
            }

            for (int j = 0; j < (1 << i); j += 2)
            {
                tmp.push_back(j);
            }
            ans = tmp;
        }

        for (int x : ans)
        {
            cout << x << " ";
        }
        cout << '\n';
    }
    return 0;
}