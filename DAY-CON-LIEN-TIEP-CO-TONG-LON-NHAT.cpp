#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while (t--){
		int n;
		int a[1000];
		int b[1000];
		cin>>n;
		b[0]=0;
		for (int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=b[i-1]+a[i];
		}
		int maxl=b[1];
		for (int i=2;i<=n;i++){
			for (int j=1;j<i;j++){
				maxl=max(maxl,b[i]-b[j-1]);
			}
		}
		cout<<maxl<<"\n";
	}
	return 0;
}
