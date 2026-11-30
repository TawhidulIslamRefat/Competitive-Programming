
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<int> A(N);
        int G = 0;

        for (int i = 0; i < N; i++) {
            cin >> A[i];
            G |= A[i];
        }

        int curOR = 0, cnt = 0;

        for (int i = 0; i < N; i++) {
            curOR |= A[i];

            if (curOR == G) {
                cnt++;
                curOR = 0;
            }
        }

        cout << N - cnt << '\n';
    }

    return 0;
}
