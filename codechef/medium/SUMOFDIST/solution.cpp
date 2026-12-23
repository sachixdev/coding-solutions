#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int A, B, D;
        cin >> A >> B >> D;

        int diff = abs(A - B);

        if (D < diff)
            cout << 0 << endl;
        else if (D == diff)
            cout << diff + 1 << endl;
        else if ((D - diff) % 2 == 0)
            cout << 2 << endl;
        else
            cout << 0 << endl;
    }

    return 0;
}