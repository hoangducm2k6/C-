#include <bits/stdc++.h>
using namespace std;
int n,k,a[100],b[100],dem;
bool ok;
void nhap(void){
	cin>>n>>k;
	for (int i=1;i<=k;i++){
		cin>>b[i];
		a[i]=i;
	}
	dem=0;
}
void in(void){
	cout<<dem<<"\n";
}
void next(void){
	int i=k;
	int d=0;
	for (int j=1;j<=k;j++){
		if (a[j]==b[j]) d++;
	}
	if (d==k) ok=false ; 
	while (i>0 && a[i]==n-k+i) i--;
	if (i>0) {
		a[i]=a[i]+1;
		for (int j=i+1;j<=k;j++) 
		    a[j]=a[i]+j-i;
	}else ok=false;
}
int main(){
	int t;
	cin>>t;
	while (t--){
		nhap();
		ok=true;
		while (ok){
			dem++;
			next();
		}
		in();
	}
	return 0;
}
