#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		cin>>n;
		vector<int> a(n);
		vector<vector<int>> v;
		for (int i=0;i<n;i++) cin>>a[i];
	
		v.push_back(a);
		while (n>0){
			for (int i=0;i<n-1;i++)
			    a[i]=a[i]+a[i+1];
				a.pop_back();
			v.push_back(a);
			n--;
		
		}
		v.pop_back();
		  for (int i = v.size() - 1; i >= 0; i--) {
            cout << "[";
            for (int j = 0; j < (int)v[i].size(); j++) {
                cout << v[i][j];
                if (j < (int)v[i].size() - 1) cout << " ";
            }
            cout << "]";
            if (i > 0) cout << " ";
        }
        cout << endl;
		
		cout<<"\n";
	}
	return 0;
}
