#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<pair<int, int>> v;

    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        v.push_back({a, b});
    }

    // Sort by problems solved (descending),
    // then penalty (ascending).
    sort(v.begin(), v.end(), [](pair<int, int> a, pair<int, int> b) {
        if (a.first != b.first) {
            return a.first > b.first;
        }
        return a.second < b.second;
    });

    int count = 0;

    for (int i = 0; i < n; i++) {
        if (v[i].first == v[k - 1].first &&
            v[i].second == v[k - 1].second) {
            count++;
        }
    }

    cout << count << endl;

    return 0;
}