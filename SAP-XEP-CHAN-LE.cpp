#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> a(n+1);
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    vector<long long> odd, even;

   
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 1) odd.push_back(a[i]);
        else even.push_back(a[i]);
    }

    
    sort(odd.begin(), odd.end());              
    sort(even.begin(), even.end(), greater<long long>()); 

   
    int io = 0, ie = 0;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 1) a[i] = odd[io++];
        else a[i] = even[ie++];
    }

    
    for (int i = 1; i <= n; i++)
        cout << a[i] << " ";

    return 0;
}

