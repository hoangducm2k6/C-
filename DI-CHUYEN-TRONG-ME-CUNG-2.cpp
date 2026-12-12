#include<bits/stdc++.h>
using namespace std;

int n;
int a[10][10];
bool ok;
string s;

void Try(int i, int j){
    if (i == n && j == n){
        cout << s << " ";
        ok = true;
        return;
    }

   
    if (i + 1 <= n && a[i+1][j] == 1){
        a[i][j] = 0;
        s.push_back('D');
        Try(i+1, j);
        s.pop_back();
        a[i][j] = 1;
    }

    
    if (j - 1 > 0 && a[i][j-1] == 1){
        a[i][j] = 0;
        s.push_back('L');
        Try(i, j-1);
        s.pop_back();
        a[i][j] = 1;
    }

    
    if (j + 1 <= n && a[i][j+1] == 1){
        a[i][j] = 0;
        s.push_back('R');
        Try(i, j+1);
        s.pop_back();
        a[i][j] = 1;
    }

   
    if (i - 1 > 0 && a[i-1][j] == 1){
        a[i][j] = 0;
        s.push_back('U');
        Try(i-1, j);
        s.pop_back();
        a[i][j] = 1;
    }
}

int main(){
    int t;
    cin >> t;

    while (t--){
        cin >> n;

        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                cin >> a[i][j];

        ok = false;     
        s.clear();      

        if (a[1][1] == 0 || a[n][n] == 0){
            cout << "-1\n";
            continue;
        }

        a[1][1] = 0;    
        Try(1, 1);

        if (!ok) cout << "-1";
        cout << "\n";
    }

    return 0;
}

