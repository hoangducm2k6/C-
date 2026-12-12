#include<bits/stdc++.h>
using namespace std;
int n,k,a[100];
void nhap(){
	cin>>n>>k;
	a[0]=0;
	for (int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	for (int i=1;i<=n;i++){
		a[i]=a[i]+a[i-1];
	}
}

void kt(){
	int t,d;
	if (k>n/2){
		t=a[n-k];
		d=a[n]-t;
	}else {
		t=a[k];
		d=a[n]-t;
	}
	cout<<d-t<<"\n";
}
int main(){
	int t;
	cin>>t;
	while (t--){
		nhap();
		kt();
	}
	return 0;
}
