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
        int x;
        cin >> x;

        if (x <= 20)
        {
            cout << x * 10 << '\n';
        }
        else
        {
            cout << 200 + (x - 20) / 2 * 5 << '\n';
        }
    }
    return 0;
}