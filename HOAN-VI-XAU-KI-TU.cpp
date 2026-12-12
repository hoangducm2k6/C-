#include<bits/stdc++.h>
using namespace std;
int n,a[100];
string s,b[100];
bool chuaxet[100];
void nhap(){
	cin>>s;
	n=s.length();
	for (int i=1;i<=n;i++){
		b[i]=s[i-1];
	}
}
void in(){
	for (int i=1;i<=n;i++) cout<<b[a[i]];
	cout<<" ";

}
void Try(int i){
    for (int j=1;j<=n;j++){
    	if (chuaxet[j]){
    		a[i]=j;
    		chuaxet[j]=false;
    		if (i==n) in();else Try(i+1);
		    chuaxet[j]=true;
		}
	
	}	
}
int main(){
	int t;
	cin>>t;
	while (t--){
		nhap();
		for (int i=1;i<=n;i++) chuaxet[i]=true;
		Try(1);
		cout<<"\n";
	}
	return 0;
}

