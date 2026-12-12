#include<bits/stdc++.h>
using namespace std;
int n,ok=1,a[100];
void nhap(void){
	cin>>n;
	for (int i=1;i<=n;i++) a[i]=0;
}

void in(void){
	int k=1;
	int r=1;
	int s=n;
	while (r<=s){
		if (a[r]!=a[s]) k=0;
		r++;s--;
	}
	if (k==1) {
		for (int i=1;i<=n;i++) cout<<a[i]<<" ";
	cout<<"\n";
	}
}
void next(void){
	int i=n;
	while (i>0 && a[i]!=0){
		a[i]=0;i--;
	}
	if (i>0) a[i]=1;else ok=0;
}
int main(){
	nhap();
	while(ok){
		in();
		next();
	}
	return 0;
}
