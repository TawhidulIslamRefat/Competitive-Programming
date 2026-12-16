#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, s;
    cin >> n >> s;

    int ans = max(0, s - (4 * n));

    cout << ans << '\n';
    return 0;
}