#include<bits/stdc++.h>
using namespace std;
int a[100000];
int b[100001];
bool cmp(int x,int y){
	if (b[x]==b[y]) return x<y;else
	return b[x]>b[y];
}
int main(){
	int t;
	cin>>t;
	while (t--){
		for (int i=0;i<=100001;i++) b[i]=0;
		int n;
		cin>>n;
		for (int i=1;i<=n;i++) {
			cin>>a[i];
			b[a[i]]++;
		}
		sort(a+1,a+n+1,cmp);
		for (int i=1;i<=n;i++) cout<<a[i]<<" ";
		cout<<"\n";
	}
	return 0;
}
