  #include <bits/stdc++.h>
  using namespace std;
  #define ll long long
  const ll mod = 998244353;

  ll ans(ll a, ll b)
  {
    ll res = 1;

    while (b > 0)
    {
      if (b % 2)
      {
        res = res * a % mod;
      }

      a = a * a % mod;
      b = b / 2;
    }
    return res;
  }

  int main()
  {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
      ll n, k;
      cin >> n >> k;

      if (n % 3 != 0)
      {
        cout << 1 << '\n';
        continue;
      }

      ll cnt = 0;
      while (n % 2 == 0)
      {
        cnt++;
        n = n / 2;
      }

      ll x = min(k, cnt);
      ll y = k * (1LL << (x + 1));
      cout << ans(2, y) << '\n';
    }
    return 0;
  }