#include<bits/stdc++.h>
using namespace std;
int d;int n,m,a[105][105];
void nhap(){
	cin>>n>>m;

	for (int i=0;i<n;i++)
	for (int j=0;j<m;j++) cin>>a[i][j];
}
void  kt(int i,int j){
	if (i== n-1 && j==m-1){
		d++;
		return;
	}
	if (i+1<n) kt(i+1,j);
	if (j+1<m) kt(i,j+1);
}
int main(){
	int t;
	cin>>t;
	while (t--){
		nhap();
		d=0;
		kt(0,0);
		cout<<d<<"\n";
		
	}
	return 0;
}
