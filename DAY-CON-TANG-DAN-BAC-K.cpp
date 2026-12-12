#include<bits/stdc++.h>
using namespace std;
int n,k,dem=0;
int a[1000];
int b[1000];
void nhap(){
	cin>>n>>k;
	for (int i=1;i<=n;i++) cin>>b[i];
	//sort(b,b+n+1);
	a[0]=0;
	for (int i=1;i<=n;i++){
		a[i]=i;
	}
}

bool kt(int n){
	bool ok=true;
	for (int i=1;i<n;i++)
	    if (b[a[i]]>b[a
		
		
		[i+1]]) ok=false;
	return ok;
}
void Try(int i){
	for (int j=a[i-1]+1;j<=n-k+i;j++){
		a[i]=j;
		if (i==k) {
			if (kt(k)) dem++;
		}else Try(i+1);
	}
}
int main(){
	nhap();
	Try(1);
	cout<<dem;
	return 0;
}

