#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int count1 = 0; // Number of 25-ruble bills
    int count2 = 0; // Number of 50-ruble bills

    for (int i = 0; i < n; i++) {

        if (a[i] == 25) {
            count1++;
        }
        else if (a[i] == 50) {
            if (count1 > 0) {
                count1--;
                count2++;
            }
            else {
                cout << "NO" << endl;
                return 0;
            }
        }
        else if (a[i] == 100) {
            if (count2 > 0 && count1 > 0) {
                count2--;
                count1--;
            }
            else if (count1 >= 3) {
                count1 -= 3;
            }
            else {
                cout << "NO" << endl;
                return 0;
            }
        }
    }

    cout << "YES" << endl;

    return 0;
}