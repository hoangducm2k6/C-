#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;
	int a[100000];
	int b[100000];
	cin>>n;
	for (int i=1;i<=n;i++) {
		cin>>a[i];
		b[a[i]]=i;
	}
	sort(a+1,a+n+1);
	int l=0;
	for (int i=1;i<n;i++)
	if (b[a[i]]<b[a[i+1]]) l++;
	cout<<n-l;
	return 0;
}
