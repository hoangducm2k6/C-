#include<bits/stdc++.h>
using namespace std;
int n;
int a[100][100];
int v[1000];
int ans=INT_MAX;
int b[100];
int cmin=INT_MAX;
void Try(int i,int d){
	for (int j=1;j<=n;j++){
		if (b[j]==0){
			v[i]=j;
			b[j]=1;
		
			d+=a[v[i-1]][v[i]];
			//cout<<d<<" ";
			if (i==n){
				ans=min(ans,d+a[v[n]][1]);
				
			}else  
			if (d+(n-i+1)*cmin< ans) Try(i+1,d);
			b[j]=0;
			d-=a[v[i-1]][v[i]];
		
		}
	}
}
int main(){
	cin>>n;
	
	for (int i=1;i<=n;i++)
	for (int j=1;j<=n;j++) {
		cin>>a[i][j];
		if (a[i][j])
		cmin=min(a[i][j],cmin);
	
	}
	b[1]=1;
	v[1]=1;
	Try(2,0);
	cout<<ans;
	return 0;
}
