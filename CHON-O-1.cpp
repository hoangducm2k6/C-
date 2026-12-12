#include<bits/stdc++.h>
using namespace std;
long long a[21][21];
int n;
long long maxl;
long long cot[21];
void Try(int i,long long tong){
	for (int j=1;j<=n;j++){
		if (cot[j]>0){	
			tong+=a[i][j];
			cot[j]=0;
			if (i==n){
				maxl=max(maxl,tong);
			}else if (maxl<tong) Try(i+1,tong);
			cot[j]=1;
			tong-=a[i][j];
		}
	}
}
int main(){
	int t;
	cin>>t;
	while (t--){
		cin>>n;
		for (int i=1;i<=n;i++) cot[i]=1;
		for (int i=1;i<=n;i++)
		for (int j=1;j<=n;j++) cin>>a[i][j];
		maxl=0;
		Try(1,0);
		cout<<maxl<<"\n";
	}
	return 0;
}
