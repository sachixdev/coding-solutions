#include <iostream>
#include <string>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        string S;
        cin >> N >> S;

        long long cnt[3] = {0, 0, 0};
        long long ans = 0;
        int b = 0;

        for (int i = 0; i < N; i++) {
            if (i > 0 && S[i] != S[i - 1])
                b = (b + 1) % 3;

            cnt[b]++;

            ans += (i + 1LL) - cnt[(b + 2) % 3];
        }

        cout << ans << '\n';
    }

    return 0;
}