#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    int cnt = n / 2 + 1;
    if (k >= cnt)
    {
        cout << 0 << '\n';
    }
    else
    {
        cout << cnt - k << '\n';
    }

    return 0;
}