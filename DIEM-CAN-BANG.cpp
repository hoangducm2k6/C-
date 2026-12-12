#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;

        vector<long long> a(n+1);
        for (int i = 1; i <= n; i++)
            cin >> a[i];

        long long total = 0;
        for (int i = 1; i <= n; i++)
            total += a[i];

        long long leftSum = 0;
        int pos = -1;

        for (int i = 1; i <= n; i++) {
            long long rightSum = total - leftSum - a[i];
            if (leftSum == rightSum) {
                pos = i;
                break;
            }
            leftSum += a[i];
        }

        cout << pos << "\n";
    }
    return 0;
}

