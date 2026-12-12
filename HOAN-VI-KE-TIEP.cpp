#include<bits/stdc++.h>
using namespace std;
int n,a[10000];
bool ok;
void nhap(void){
	cin>>n;
	for (int i=1;i<=n;i++) cin>>a[i];
}
void in(void){
	for (int i=1;i<=n;i++)
	    cout<<a[i]<<" ";
}
void next(void){
	int i=n-1;
	while (i>0 && a[i]>a[i+1]) i--;
	if (i>0){
		int k=n;
		while (a[k]<a[i]) k--;
		int t=a[i];a[i]=a[k];a[k]=t;
		int r=i+1;int s=n;
		while (r<=s){
			t=a[r];
			a[r]=a[s];
			a[s]=t;
			r++;s--;
		}
	}else ok=false;
}
int main(){
	int t;
	cin>>t;
	while (t--){
		nhap();
		ok=true;
		next();
		
		if (ok) {
			in();
		}else for (int i=1;i<=n;i++) cout<<i<<" ";
		cout<<"\n";
	}
	return 0;
}
