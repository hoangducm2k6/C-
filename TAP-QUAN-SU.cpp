#include<bits/stdc++.h>
using namespace std;
int n,k;
bool ok;
int a[1000],b[1000],c[1000];
void nhap(void){
	cin>>n>>k;
	for (int i=1;i<=n;i++) b[i]=0;
	for (int i=1;i<=k;i++) {
		cin>>a[i];
		b[a[i]]++;
	}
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
			int dem=0;
			ok=true;
		
			next();
			if (ok){
				
				for (int i=1;i<=k;i++){
					
					 if (b[a[i]]>0) dem++;
				    //cout<<a[i]<<" ";
				}
				   
				//cout<<"\n";
				dem=k-dem;
			}else dem=k;
		cout<<dem<<"\n";
	}
	return 0;
}
