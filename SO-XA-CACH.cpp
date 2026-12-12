#include<bits/stdc++.h>
using namespace std;
int n;
int a[10000];
int chuaxet[10000];
bool ok(){
	for (int i=2;i<=n;i++){
		if (abs(a[i]-a[i-1]) == 1) return false;
	}
	return true;
}
void in(){
	if (ok()){
		for (int i=1;i<=n;i++) cout<<a[i];
		cout<<"\n";
	}
}
void Try(int i){
	for (int j=1;j<=n;j++){
		if (chuaxet[j]){
			a[i]=j;
			chuaxet[j]=0;
			if (i==n) in();else 
			Try(i+1);
			chuaxet[j]=1;
		}
	}
}
int main(){
	int t;
	cin>>t;
	while (t--){
		cin>>n;
		for (int i=1;i<=n;i++) chuaxet[i]=1;
		Try(1);
		cout<<"\n";
	}
	return 0;
}
