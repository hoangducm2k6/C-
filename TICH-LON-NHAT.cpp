#include<bits/stdc++.h>
using namespace std;
bool cmp(int x,int y){
	return x>y;
}
int main(){
	int n;
	int a[10010];
	cin>>n;
	for (int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1,cmp);
	int i=0 ;
	long long t=a[1]*a[2]*a[3];
	long long t1=a[n]*a[n-1];
	long long t2=a[1]*a[2];
	long long t3=a[1]*t1;
	long long d=0;
	if (d<t) d=t;	
	if (d<t1) d=t1;	
	if (d<t2) d=t2;
	if (d<t3) d=t3;
	cout<<d;
	return 0;
}
