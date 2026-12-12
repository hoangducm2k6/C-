#include<bits/stdc++.h>
using namespace std;
int n;
long long k;
long long a[100];
char kt(int b,long long c){
	if (b==1) return 'A';
	if (b==2) return 'B';
	if (c<=a[b-2]) return kt(b-2,c);else 
	return kt(b-1,c-a[b-2]);
}
int main(){
	int t;
	cin>>t;
		a[1]=1;
		a[2]=1;
		for(int i=3;i<=92;i++) a[i]=a[i-1]+a[i-2];
	while (t--){

		
	
		cin>>n>>k;
		cout<<kt(n,k)<<"\n";
	}
	return 0;
}
