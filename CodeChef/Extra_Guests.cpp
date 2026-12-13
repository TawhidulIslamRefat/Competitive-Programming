#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, y;
    cin >> x >> y;
    int total = (x * 100) + ((y - x) * 150);

    cout << total << '\n';

    return 0;
}