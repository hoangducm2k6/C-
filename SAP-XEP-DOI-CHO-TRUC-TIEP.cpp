#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	int a[101];
	for (int i=1;i<=n;i++) cin>>a[i];
	for (int i=1;i<n;i++){
		int d=0;
		for (int j=i+1;j<=n;j++)
		    if (a[i]>a[j]){
		    	int t=a[i];
		    	a[i]=a[j];
		    	a[j]=t;
		    	d++;
			}
		if (d!=0){
			cout<<"Buoc "<<i<<": ";
			for (int j=1;j<=n;j++) cout<<a[j]<<" ";cout<<"\n";
		}
	}
	return 0;
}
