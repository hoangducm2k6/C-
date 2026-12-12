#include<bits/stdc++.h>
using namespace std;
int n,k,m;
int a[1000],b[1000],c[1000];
void nhap(){
	cin>>n>>k;
	int d=0;
	for (int i=1;i<=n;i++){
		cin>>m;
		b[m]++;
		if (d<m) d=m;
	}
	int j=0;
	for (int i=1;i<=d;i++){
		if (b[i]>0) {
			j++;
			c[j]=i;
		}
	}
	n=j;
	for (int i=1;i<=j;i++) b[i]=c[i];
}
void in(){
	for (int i=1;i<=k;i++) cout<<b[a[i]]<<" ";
	cout<<"\n";
}
void Try(int i){
    for (int j=a[i-1]+1;j<=n-k+i;j++){
    	a[i]=j;
    	if (i==k) in();
    	else Try(i+1);
	}	
}
int main(){
	nhap();
	Try(1);
	return 0;
}
