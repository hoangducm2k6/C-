#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m, k;
        cin >> n >> m >> k;

        map<long long, int> b;

        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;
            b[x] = 1;
        }

        for (int i = 0; i < m; i++) {
            long long x;
            cin >> x;
            if (b[x] == 1) b[x] = 2;
        }

        for (int i = 0; i < k; i++) {
            long long x;
            cin >> x;
            if (b[x] == 2) b[x] = 3;
        }

        bool found = false;
        for (auto x : b) {
            if (x.second == 3) {
                cout << x.first << " ";
                found = true;
            }
        }

        if (!found) cout << -1;
        cout << "\n";
    }
    return 0;
}
