#include<bits/stdc++.h>
int n,a[1000],k,d;
using namespace std;
void in(){
	
	for (int i=1;i<=k;i++) cout<<a[i];
	cout<<"\n";
}
void Try(int i){
	for (int j=0;j<=1;j++){
		a[i]=j;
		if (i==k) in();else Try(i+1);
	}
}
int main(){
	int t;
	cin>>t;
	while (t--){
		cin>>n;
		int k=0;
		while (k<n/2){
			k++;
			Try(1);
			cout<<"het";
		}
	}
}
