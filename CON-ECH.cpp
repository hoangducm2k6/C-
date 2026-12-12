#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		cin>>n;
		long long a[n+1]={0};
		a[0]=1;
		for (int i=1;i<=n;i++){
			for (int j=1;j<=3;j++){
				if (j<=i) a[i]=a[i]+a[i-j];
			}
		}
		cout<<a[n]<<"\n";
	}
	return 0;
}
