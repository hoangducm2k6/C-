#include<bits/stdc++.h>
using namespace std;
int n,a[100];
bool ok;
void nhap(){
	cin>>n;
	for (int i=1;i<=n;i++) cin>>a[i];
}
void in(){
	cout<<"[";
	for (int i=1;i<n;i++) cout<<a[i]<<" ";
	cout<<a[n]<<"]\n";
}
void next(){
	for (int i=1;i<n;i++){
		a[i]=a[i]+a[i+1];
	}
	n=n-1;
	if (n<=0) ok=false;
}
int main(){
	int t;
	cin>>t;
	while (t--){
		nhap();
		in();
		ok=true;
	
		while(ok){  
			next();	
			if (ok) in();
		}
	}
	return 0;
}

