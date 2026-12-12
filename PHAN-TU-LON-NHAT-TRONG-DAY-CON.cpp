#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n,k;
		long long a[100001];
		cin>>n>>k;
		for (int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		int i=n;
		while (i>=k){
			cout<<a[i]<<" ";
			i--;
		}
		cout<<"\n";
	}
	return 0;
}
