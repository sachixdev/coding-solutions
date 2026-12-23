#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, K;
        cin >> N >> K;

        if (N <= 18 && K > (1LL << (N - 1)) - 1) {
            cout << -1 << '\n';
            continue;
        }

        vector<int> a(N);
        iota(a.begin(), a.end(), 1);

        for (int i = 1; i <= K; i++) {
            int x = 2 + __builtin_ctz(i);

            for (int j = x - 1; j > 0; j--)
                a[j] = a[j - 1];

            a[0] = x;
        }

        for (int x : a)
            cout << x << " ";

        cout << '\n';
    }

    return 0;
}