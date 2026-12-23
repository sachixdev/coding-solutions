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

        bool broken[26];

        for (int i = 0; i < 26; i++)
            broken[i] = true;

        int i = 0;

        while (i < N) {
            int j = i;

            while (j < N && S[j] == S[i])
                j++;

            if ((j - i) % 2 != 0)
                broken[S[i] - 'a'] = false;

            i = j;
        }

        for (int i = 0; i < 26; i++) {
            if (broken[i])
                cout << char('a' + i);
        }

        cout << endl;
    }

    return 0;
}