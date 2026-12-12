#include<bits/stdc++.h>
using namespace std;
int n,k,a[100];
bool ok;
void nhap(void){
	cin>>n>>k;
	for (int i=1;i<=k;i++) a[i]=i;
	ok=true;
}
void xuat(void){
	for (int i=1;i<=k;i++)
	    cout<<a[i];
	cout<<" ";
}

void next(void){
	int i=k;
	while (i>0 && a[i]==n-k+i) i--;
	if (i>0){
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
		
		while (ok){
			xuat();
		    next();
		}
		cout<<"\n";
	}
	return 0;
}
