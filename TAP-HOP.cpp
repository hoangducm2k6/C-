#include<bits/stdc++.h>
using namespace std;
int n,k,s,dem;
int a[1000];
void kq(){
	int t=0;
	for (int i=1;i<=k;i++) t=t+a[i];
	if (t==s) dem++;
}
void Try(int i){
	for (int j=a[i-1]+1;j<=n-k+i;j++){
		  a[i]=j;
	if (i==k) kq();else Try(i+1);
	}
	  
}
int main(){
	
	while (cin>>n>>k>>s &&( n!=0 || k!=0 || s!=0)){
		
		a[0]=0;
		dem=0;
		Try(1);
		cout<<dem<<"\n";
	
	}
	return 0;
}
