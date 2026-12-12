#include <bits/stdc++.h>
using namespace std;

bool checkSortable(vector<int>& A) {
    int n = A.size();
    vector<int> B = A;
    sort(B.begin(), B.end());
    
    int mid = n / 2;

    for (int i = 0; i < mid; i++) {
        vector<int> groupA = {A[i], A[n - 1 - i]};
        vector<int> groupB = {B[i], B[n - 1 - i]};

        sort(groupA.begin(), groupA.end());
        sort(groupB.begin(), groupB.end());

        if (groupA != groupB) return false;
    }

    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        vector<int> A(n);
        for (int i = 0; i < n; i++) cin >> A[i];

        cout << (checkSortable(A) ? "Yes" : "No") << "\n";
    }

    return 0;
}

