#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n,m;
		long long a[1000000],b[100000];
		
		cin>>n>>m;
		long long maxl=0;
		for (int i=1;i<=n;i++) {
			cin>>a[i];
			maxl=max(maxl,a[i]);
		}
		long long minl=1000000;
		for (int i=1;i<=m;i++) {
			cin>>b[i];
			minl=min(minl,b[i]);
		}
		cout<<minl*maxl<<"\n";
	}
	return 0;
}
