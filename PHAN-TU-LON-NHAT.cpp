#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n,k;
		int a[100000];
		cin>>n>>k;
		for (int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		int i=n;
		while (k!=0){
			cout<<a[i]<<" ";
			k--;
			i--;
		}
		cout<<"\n";
	}
	return 0;
}
