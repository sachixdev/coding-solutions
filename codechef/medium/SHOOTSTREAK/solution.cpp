#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, score = 0;
        string S;

        cin >> N >> S;

        for (int i = 0; i < N; i++) {
            if (S[i] == '1') {
                if (i > 0 && S[i - 1] == '1')
                    score += 2;
                else
                    score += 1;
            }
        }

        cout << score << endl;
    }

    return 0;
}