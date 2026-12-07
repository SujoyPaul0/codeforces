#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> x(n);
    vector<int> y(n);

    int cnt1 = 0, cnt2 = 0;

    for (int i = 0; i < n; i++) {
        cin >> x[i] >> y[i];

        if (x[i] % 2 != 0) cnt1++;
        if (y[i] % 2 != 0) cnt2++;
    }

    if (cnt1 % 2 == 0 && cnt2 % 2 == 0) {
        cout << 0 << endl;
    }
    else if ((cnt1 + cnt2) % 2 != 0) {
        cout << -1 << endl;
    }
    else {
        for (int i = 0; i < n; i++) {
            if ((x[i] % 2 != 0) && (y[i] % 2 == 0)) {
                cout << 1 << endl;
                return 0;
            }

            if ((x[i] % 2 == 0) && (y[i] % 2 != 0)) {
                cout << 1 << endl;
                return 0;
            }
        }

        cout << -1 << endl;
    }

    return 0;
}