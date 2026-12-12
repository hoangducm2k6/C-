#include<bits/stdc++.h>
using namespace std;
long long a[100];
int kt(int n,long long k){
	if (n==1) return 0;
	if (n==2) return 1;
	if (k<=a[n-2]) return kt(n-2,k);else return kt(n-1,k-a[n-2]);
	
}
int main(){
	int t;
	cin>>t;
	a[1]=1;
	a[2]=1;
	for (int i=3;i<=92;i++) a[i]=a[i-2]+a[i-1];
		
	while (t--){
		int n;
		long long k;
		cin>>n>>k;
		cout<<kt(n,k)<<"\n";
	}
	return 0;
}
