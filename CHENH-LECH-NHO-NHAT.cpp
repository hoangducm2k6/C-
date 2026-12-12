#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		long long a[100000];
		cin>>n;
		for (int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		long long minl=1000000000;
		for (int i=1;i<n;i++){
			long long d=a[i+1]-a[i];
			minl=min(minl,d);
		}
		cout<<minl<<"\n";
	}
	return 0;
}
