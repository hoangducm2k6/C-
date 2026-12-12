#include<bits/stdc++.h>
using namespace std;
int n,a[1000],b[1000];
bool chuaxet[1000];
void in(){
	for (int i=1;i<=n;i++) cout<<b[a[i]]<<" ";
	cout<<"\n";
	
}
void Try(int i){
	for (int j=1;j<=n;j++){
		if (chuaxet[j]) {
			a[i]=j;
			chuaxet[j]=false;
		    if (i==n) in();else Try(i+1);
		    chuaxet[j]=true;
		}
	}
}
int main(){
	cin>>n;
	for (int i=1;i<=n;i++) cin>>b[i];
	sort(b,b+n+1);
	for (int i=1;i<=n;i++) chuaxet[i]=true;
	Try(1);
	return 0;
}
