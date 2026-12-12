#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		int a[1000000];
		cin>>n;
		for (int i=1;i<=n;i++) cout<<a[i];
		sort(a+1,a+n+1);
		for (int i=1;i<=n;i++) cout<<a[i]<<" ";
		cout<<"\n";
	}
	return 0;
}
