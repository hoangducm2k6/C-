#include<bits/stdc++.h>
using namespace std;
int n;
int a[101];
int kt(int b){
	int minl=a[b];
	int v=b;
	for (int i=b;i<=n;i++)
	    if (minl>a[i]) {
	    	minl=a[i];
	    	v=i;
		}
	return v;
}
int main(){

	cin>>n;

	for (int i=1;i<=n;i++) cin>>a[i];
	for (int i=1;i<n;i++){
		int k=kt(i);
		if (a[k]!=a[i]){
			int t=a[k];
			a[k]=a[i];
			a[i]=t;
			
		} 
		cout<<"Buoc "<<i<<": ";
		for (int j=1;j<=n;j++) cout<<a[j]<<" ";cout<<"\n";
		
	}
	return 0;
}
