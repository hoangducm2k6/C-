#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	int a[10000];
	int b[10000];
	cin>>n;
	for (int i=1;i<=n;i++) cin>>a[i];
	
	for (int i=1;i<=n;i++){
		b[i]=1;
		for (int j=1;j<i;j++){
			if (a[i]>a[j]) b[i]=max(b[i],b[j]+1);
		}
	}
	cout<<*max_element(b+1,b+n+1);
	return 0;
}
