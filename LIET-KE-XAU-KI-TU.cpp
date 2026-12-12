#include<bits/stdc++.h>
using namespace std;
int n;
char s;
int k;
string b[100];
int a[1000];
void in(){
	for (int i=1;i<=k;i++) {
		cout<<b[a[i]];
	}
	cout<<"\n";
}
void Try(int i){
	for (int j=a[i-1];j<=n;j++){
		a[i]=j;
		if (i==k){
			in();
		}else {
			Try(i+1);
		}
	}
}

int main(){
	cin>>s>>k;
	char c='A';
	b[1]='A';
	int i=1;
	while (c!='Z'){
		i++;
		c=c+1;
		b[i]=c;
		if (c==s) n=i;
	}
	int d=i;

	a[0]=1;
	Try(1);
	return 0;
}
