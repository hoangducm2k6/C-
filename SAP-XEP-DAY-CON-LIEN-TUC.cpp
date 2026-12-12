#include<bits/stdc++.h>
using namespace std;
int n;
long long a[100000];
bool ktmin(int b,int c){
	long long minl=a[b];
	for (int i=b;i<=c;i++){
		if (minl>a[i]) minl=a[i];
	}
	if (minl==a[b]) return true;else return false;
}
	
bool ktmax(int b,int c){
	long long maxl=a[b];
	for (int i=b;i<=c;i++){
		if (maxl<a[i]) maxl=a[i];
	}
	if (maxl==a[c]) return true;else return false;
}
bool kt(int b,int c){
	sort(a+b,a+c+1);
	for (int i=1;i<n;i++){
		if (a[i]>a[i+1]) return false;
	}
	return true;
}
int main(){
	int t;
	cin>>t;
	while (t--){
		cin>>n;
		for (int i=1;i<=n;i++) cin>>a[i];
		int l=1,r=n;
		while (kt(l,r)){
			if (ktmin(l,r)) l++;
			if (ktmax(l,r)) r--;
		}
		cout<<l<<" "<<r<<"\n";
	}
	return 0;
}
