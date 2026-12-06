#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, y, z;
    cin >> x >> y >> z;

    int total = 0;
    if (z <= 50)
    {
        total = x;
    }
    else
    {
        total = x + (z - 50) * y;
    }
    cout << total << '\n';

    return 0;
}