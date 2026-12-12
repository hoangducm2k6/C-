#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int N, S, M;
        cin >> N >> S >> M;

        
        if ((S > 6 && N < M) || S * M > (S - S/7) * N) {
            cout << -1 << "\n";
        } else {
            
            int days = (S * M + N - 1) / N; 
            cout << days << "\n";
        }
    }
    return 0;
}

