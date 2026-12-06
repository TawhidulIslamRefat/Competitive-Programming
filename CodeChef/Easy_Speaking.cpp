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
        string s;
        cin >> s;
        int cnt = 0;
        bool flag = false;

        for (int i = 0; i < n; i++)
        {
            if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
            {
                cnt = 0;
            }
            else
            {
                cnt++;
            }

            if (cnt >= 4)
            {
                flag = true;
                break;
            }
        }

        if(flag){
            cout << "Yes" << '\n';
        }else{
            cout << "No" << '\n';
        }
    }
    return 0;
}