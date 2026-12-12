#include<bits/stdc++.h>
using namespace std;
int n,a[100];
bool ok;
void nhap(void){
	cin>>n;
	for (int i=1;i<=n;i++) a[i]=n-i+1;
}
void in(void){
	for (int i=1;i<=n;i++) cout<<a[i];
	cout<<" ";
}
void next(void){
	int i=n-1;
	while (i>0 && a[i]<a[i+1]) i--;
	if (i>0){
		int k=n;
	    while (a[k]>a[i]) k--;
	    int t=a[i];a[i]=a[k];a[k]=t;
	    int r=i+1;int s=n;
	    while (r<=s){
		    int t=a[r];a[r]=a[s];a[s]=t;
		    r++;s--;
	    }
	}else ok=false;
}
int main(){
	int t;
	cin>>t;
	while (t--){
		ok=true;
		nhap();
		while(ok){
		    in();
		    next();
		}
		cout<<"\n";
	}
	return 0;
}
